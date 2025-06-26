/*
 * coutExtensionHTA.c
 *
 * Code generation for function 'coutExtensionHTA'
 *
 */

/* Include files */
#include "coutExtensionHTA.h"
#include "strcmp.h"
#include <string.h>

/* Function Definitions */
double coutExtensionHTA(double puissance, double Le, double Lr, double Lhta,
                        const char zoneRaccordement[3], double r,
                        const double choixUtilisateur[7],
                        const double puissancePoste[7], double *ce1TTC)
{
  double ce1HT;
  double ceHT;
  double ceTTC;
  /*  disp("Appel fonction coût d'extension HTA"); */
  /* COUTEXTENSIONBT Summary of this function goes here */
  /*    Detailed explanation goes here */
  /*  Appelle cout d'extension_Enedis pour calculer la partie BT Enedis si */
  /*  creation HTA ou amenagement.Ce ne sont pas de meme formule que  */
  /*  Cette fonction calcul specifiquement les cout d'extension d'Enedis en cas
   */
  /*  de creation HTA et distance superieur 250 KVA et puissance inferieur à */
  /*  36 KVA/ ou encas de creation HTA et puissance superieure à 36 KVA. */
  /*  l' GRD ici est tout le temps Enedis */
  if (puissance < 36000.0) {
    /*  Enedis */
    if (e_strcmp(zoneRaccordement)) {
      ceHT = (Le * 99.0 + 2407.0) + Lr * 99.0;
      ceTTC = (Le * 118.8 + 2888.4) + Lr * 118.0;
    } else {
      ceHT = (Le * 130.0 + 3113.0) + Lr * 130.0;
      ceTTC = (Le * 156.0 + 3735.6) + Lr * 156.0;
    }
    /*  Les autres GRD Font sur devis si creation d'un HTA */
  } else if (puissance < 120000.0) {
    /*  Ok pour celle-ci */
    if (e_strcmp(zoneRaccordement)) {
      ceHT = (Le * 122.0 + 2443.0) + Lr * 112.0;
      ceTTC = (Le * 146.4 + 2931.6) + Lr * 146.0;
    } else {
      ceHT = (Le * 155.0 + 3179.0) + Lr * 155.0;
      ceTTC = (Le * 186.0 + 3814.8) + Lr * 186.0;
    }
  } else if (e_strcmp(zoneRaccordement)) {
    ceHT = Le * 122.0 + 2443.0;
    ceTTC = Le * 146.4 + 2931.6;
  } else {
    ceHT = Le * 155.0 + 3179.0;
    ceTTC = Le * 186.0 + 3814.8;
  }
  /*  ceHT = (1-r)*ceHT; */
  /*  ceTTC = (1-r)*ceTTC; */
  /*  on ne mulitlipe pas par le coefficient de refraction car la */
  /*  Il sera mulitfilier dans la fonction coutExtensionHTA. formule */
  /*  factorise */
  /*  if ceTTC==0 && ceHT == 0 */
  /*  fprintf(['Attention Le cout d extension HTA/BT n est pas calucler, ' ...
   */
  /*        'Puissance de raccordement n est pas prise en charge pour un
   * raccordement BT\n']); */
  /*  end */
  ce1HT = 0.0;
  *ce1TTC = 0.0;
  /*  Calcul de la part variable de Creation/Amenangement */
  /*  SI c est la zone A */
  if (e_strcmp(zoneRaccordement)) {
    if (Lhta <= 400.0) {
      ce1HT = ceHT + Lhta * 126.0;
      *ce1TTC = ceTTC + Lhta * 151.2;
    } else if (Lhta > 400.0) {
      /* calcul de part pour lhta inferieur à 400 et superieur à 400 */
      /*  car le prix change selon la longeur du lhta pour une distance */
      /*  inferieur */
      /* part lhta  <= 400 */
      /* Part pour lhta > 400 */
      ce1HT = (ceHT + 50400.0) + ceHT;
      *ce1TTC = ce1HT * 1.2;
      /*  cout TTC */
    }
  } else if (kb_strcmp(zoneRaccordement) && (Lhta <= 400.0)) {
    ce1HT = ceHT + Lhta * 220.0;
    *ce1TTC = ceTTC + Lhta * 264.0;
    /*  lhta superieur à 400m non pris in charge on ZFB */
  }
  /*  calcul pour le cout fixe de creation/ amenagement */
  /* Si Création d'un poste HTA/BT PCRS ou PSS (<= 250 kVA) */
  if (choixUtilisateur[0] == 1.0) {
    if (puissancePoste[0] <= 160.0) {
      ce1HT += 10889.0;
      *ce1TTC += 13066.8;
    } else if (puissancePoste[0] <= 250.0) {
      ce1HT += 15180.0;
      *ce1TTC += 18216.0;
    }
    /*  Si Création d'un poste HTA/BT autre (<= 250 kVA) */
  } else if (choixUtilisateur[1] == 1.0) {
    ce1HT += 25579.0;
    *ce1TTC += 30694.8;
    /*  Si Augmentation de la puissance transformateur d'un poste HTA/BT
     * existant */
  } else if (choixUtilisateur[2] == 1.0) {
    /*  puissanceTransfo = input("Entrez la puissance souhaitée du" + ... */
    /*  "nouveau transformateur (en kVA, entre 0 et 250) :\n"); */
    /* Saisir la puissance souhaité */
    if (puissancePoste[2] <= 36.0) {
      ce1HT += 2708.0;
      *ce1TTC += 3249.6;
    } else if (puissancePoste[2] <= 160.0) {
      ce1HT += 3278.0;
      *ce1TTC += 3933.6;
    } else if (puissancePoste[2] > 160.0) {
      ce1HT += 5891.0;
      *ce1TTC += 7069.2;
    }
    /*  Si Augmentation du nombre de départs BT sur un poste sur poteau  */
    /*  existant sans augmentation de la puissance du transformateur */
  } else if (choixUtilisateur[3] == 1.0) {
    ce1HT += 1863.0;
    *ce1TTC += 2235.6;
    /*  Si Augmentation du nombre de départs BT sur un autre poste sans  */
    /*  augmentation de la puissance du transformateur */
  } else if (choixUtilisateur[4] == 1.0) {
    ce1HT += 5539.0;
    *ce1TTC += 6646.8;
    /* Si  Augmentation du nombre de départs BT sur un poste sur poteau  */
    /*  existant avec augmentation de la puissance du transformateur */
  } else if (choixUtilisateur[5] == 1.0) {
    /*  puissanceTransfo = input("Entrez la puissance souhaitée du" + ... */
    /*      "nouveau transformateur (en kVA, entre 0 et 250) :\n"); */
    ce1HT += 3192.0;
    *ce1TTC += 3830.4;
    /* SiAugmentation du nombre de départs BT sur un autre poste existant */
    /*  avec augmentation de la puissance du transformateur */
  } else if (choixUtilisateur[6] == 1.0) {
    /*  puissanceTransfo = input("Entrez la puissance souhaitée du" + ... */
    /*      "nouveau transformateur (en kVA, entre 0 et 250) :\n"); */
    if (puissancePoste[6] <= 36.0) {
      ce1HT += 7668.0;
      *ce1TTC += 9201.6;
    } else if (puissancePoste[6] <= 160.0) {
      ce1HT += 8574.0;
      *ce1TTC += 10288.8;
    } else if (puissancePoste[6] > 160.0) {
      ce1HT += 9532.0;
      *ce1TTC += 11438.4;
    }
  }
  /*  Mutiliplier le tout par le  taux de refraction. */
  ce1HT *= 1.0 - r;
  *ce1TTC *= 1.0 - r;
  return ce1HT;
}

/* End of code generation (coutExtensionHTA.c) */
