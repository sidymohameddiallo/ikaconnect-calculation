<p align="center">
  <img src="./assets/Logo_IkaConnect.webp" alt="Ikaconnect Logo" height="60">
</p>

<h1 align="center"> 
Ikaconnect Calculation Module
</h1> 
<div align="center">
    <a href="http://commitizen.github.io/cz-cli/">
      <img src="https://img.shields.io/badge/commitizen-friendly-brightgreen.svg">
    </a>
</div>

<div align="center">
	<a href="http://www.cmake.org/">
    	<img src="https://shields.io/badge/Build-CMake-darkblue" alt="CMake">
  </a>
  <a href="https://www.docker.com/">
    <img src="https://img.shields.io/badge/Environment-Docker-blue" alt="Docker">
  </a>
  <img src="https://shields.io/badge/Language-C-red" alt="C">
</div>

## Contexte

Ce projet contient l'export C des fonctions Matlab du module de calcul de <strong>Ikaconnet calculation</strong>.

## Getting started

### Commandes

#### Docker

```bash
run.bash  --mode/-m=<mode>          Mode de fonctionnement
                                    [build/b (défaut), test/t]

          --build-type/-b=<type>    Mode de compilation
                                    [release/r (défaut), debug/d, relwithdebinfo, minsizerel]

          --rebuild/-r              Recompile
                                    (false par défaut)

          --fresh/-f                Recrée le conteneur
                                    (false par défaut)

          --ssh-path/-p=<path>      Défini le chemin de la configuration ssh
                                    (~/.ssh par défaut)

          --ssh-hostname/-h=<host>  Defini un nom de domaine ssh
                                    (github.com par défaut)

          --help/-h                 Affiche les options
```

Les variables d'environnements du <strong>.env</strong> remplacent les valeurs par défaut, il est donc aussi possible d'utiliser le service docker directement.

#### Local

Pour une compilation locale, il est possible d'utiliser les scripts du répertoire <strong>bin</strong> ou de passer par des commandes npm :

```bash
npm run   configure                 -- [options]
          build                     -- [options]
          test                      -- [options]
          installation              -- [options]
          uninstallation
```

##### Formatter le code

```bash
npm run format [-- <sources>]
```

##### Linter le code

Un rapport des corrections à effectuer est généré sous le nom de "clang-tidy-fixes.yaml"

```bash
npm run lint [-- <sources>]
```

### Utilisation

Au sein d'un <strong>CMakeLists.txt</strong>, il est possible d'inclure la librairie construire au sein de ce projet à l'aide des commandes suivantes :

```bash
# Import du dépôt GIT au sein d'un projet
FetchContent_Declare(
	ikaconnect-calculation
	# Par défaut, SSH_HOSTNAME va être "github.com" mais peut être configuré différemment dans la configuration ssh du système
	#! ATTENTION : les configurations ssh utilisateur et root sont différentes
	GIT_REPOSITORY git@${SSH_HOSTNAME}:Ikattan/ikaconnect-calculation.git
	GIT_TAG v0.0.1
)

# Configuration du dépôt importé
FetchContent_MakeAvailable(ikaconnect-calculation)
```

La librairie est ainsi accessible pour tous les CMakeLists "enfants" de celui qui les importe.
Il peut être donc intéressant d'utiliser la vérification suivante pour éviter d'importer plusieurs fois le projet :

```bash
# Vérifie si le script actuel est le script racine
get_directory_property(hasParent PARENT_DIRECTORY)
if(NOT hasParent)
  	FetchContent_Declare(...
```

Une fois importé à l'aide de CMake, la librairie ikaconnect-calculation-src est considérée comme un module interne et peut être utilisée ainsi :

```bash
# Lie le module à la librairie ikaconnect-calculation
target_link_libraries(${MODULE_NAME} PUBLIC ikaconnect-calculation-src)
```

Les dépendances externes CMake se voient attribuées le suffix "-src" et vu que la configuration actuelle nomme la librairie selon le nom du répertoire pour des raisons de modularité, le nom de librairie à inclure contient également le suffix "-src"

## Structure du projet

La structure utilisée est la suivante :

> bin : scripts bash pour simplifier les processus d'installation, test, lint, ...
>
> src : fichiers source
>
> include : ensemble des headers
>
> test : fichiers de tests
>
> > src : fichiers source
> >
> > include : ensemble des headers
> >
> > testData : CSVs de test
> >
> > CMakeLists.txt : configuration CMake des tests
> >
> > CMakeLists.txt : configuration CMake du projet
>
> CMakePresets.json : templates de configurations pour différents modes (build, test) et OS (windows, linux, macOS)
>
> docker
>
> > Dockerfile : défini l’image docker et les dépendances à installer
>
> docker-compose.yml : docker compose qui défini le service
>
> run.bash : script qui initialise l’environnement docker selon les arguments donnés
>
> clang-tidy-fixes.yaml : log des warnings et erreurs détectés par clang-tidy
>
> logs : log de la dernière exécution des tests
>
> .env : variables d'environnement par défaut

### Dépendances

- Docker : gestion de conteneurs
- npm : gestion de packages node
- clang-tidy : lint du code
- clang-format : formattage du code
- CMake : gestion de dépendances C
