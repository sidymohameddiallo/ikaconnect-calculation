<p align="center">
  <img src="./assets/Logo_IkaConnect.webp" alt="Ikaconnect Logo" height="60">
</p>

<h1 align="center"> 
Ikaconnect Calculation Module
</h1> 

<div align="center">
  	<!-- <a href="https://github.com/enerditec/ikadips-api-short-circuit/releases/latest">
    	<img src="https://img.shields.io/badge/Latest Release-0.3.1-red" alt="0.0.1">
  	</a> -->
    <a href="http://commitizen.github.io/cz-cli/">
      <img src="https://img.shields.io/badge/commitizen-friendly-brightgreen.svg">
    </a>
</div>

<div align="center">
	<a href="http://www.cmake.org/">
    	<img src="https://shields.io/badge/Build-CMake-darkblue" alt="CMake">
  </a>
  <img src="https://shields.io/badge/Language-C-red" alt="C">
</div>

## Contexte

Ce projet contient l'export C des fonctions Matlab du module de calcul de <strong>IkaConnect</strong>.

## Getting started

### Commandes

#### Docker

```bash
run.bash  --mode/-m=<mode>          Mode de fonctionnement
                                    [start/s (défaut), build/b (défaut), test/t]

          --build-type/-b=<type>    Mode de compilation
                                    [release/r (défaut), debug/d, relwithdebinfo, minsizerel]

          --fresh/-f                Recrée le conteneur
                                    (false par défaut)

          --ssh-path/-p=<path>      Défini le chemin de la configuration ssh
                                    (~/.ssh par défaut)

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

## Structure du projet

La structure utilisée est la suivante :

> bin : scripts bash pour simplifier les processus d'installation, test, lint, ...
>
> Short-Circuit-Adapter : fichiers source
>
> > \_\_Test\_\_ : fichiers de test
> >
> > > \_Data : JSONs de test
> > >
> > > Api : code de l'API pure
> > >
> > > Core : code de l'adaptateur (conversion matrices, gestion des erreurs, ...)
> > >
> > > > \_Schemas : schémas de validation des composants
> > >
> > > \_Doxyfile : configuration de la documentation du projet
>
> CMakePresets.json : templates de configurations pour différents modes (build, test) et OS (windows, linux, macOS)
>
> docker
>
> > Dockerfile : défini l’image docker et les dépendances à installer
>
> compose.yml : docker compose qui défini le service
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
