/*
 * Ikaconnect_calcul.c
 *
 * Code generation for function 'Ikaconnect_calcul'
 *
 */

/* Include files */
#include "Ikaconnect_calcul.h"
#include "coutBranchementBT.h"
#include "coutExtensionHTA.h"
#include "strcmp.h"
#include <string.h>

/* Function Definitions */
void Ikaconnect_calcul(
    const char grd_data[], const int grd_size[2], double puissance,
    boolean_T creationHTA, double Le, double Lb, double Lr, double Lhta,
    const char typeBranchement_data[], const int typeBranchement_size[2],
    const char commune_data[], const int commune_size[2], boolean_T tranchee,
    double zoneRaccordement, double s, double r, const char phases_data[],
    const int phases_size[2], const double type_creation[7],
    const double puissance_creation[7], boolean_T extension, double *c_total_HT,
    double *c_total_TTC, double *cbHT, double *cbTTC, double *ceHT,
    double *ceTTC, double *ce1HT, double *ce1TTC, char sur_devis_data[],
    int sur_devis_size[2])
{
  static const char b_cv[347] = {
      'L', 'e',  ' ',    'r',    'a',  'c',    'c',    'o',    'r',    'd',
      'e', 'm',  'e',    'n',    't',  ' ',    'q',    'u',    'e',    ' ',
      'v', 'o',  'u',    's',    ' ',  'd',    'e',    'm',    'a',    'n',
      'd', 'e',  'z',    ' ',    's',  'e',    ' ',    'f',    'a',    'i',
      't', ' ',  's',    'u',    'r',  ' ',    'd',    'e',    'v',    'i',
      's', ',',  ' ',    'v',    'o',  't',    'r',    'e',    ' ',    'p',
      'u', 'i',  's',    's',    'a',  'n',    'c',    'e',    ' ',    'e',
      's', 't',  ' ',    'p',    'e',  'u',    't',    '-',    '\xea', 't',
      'r', 'e',  ' ',    't',    'r',  'o',    'p',    ' ',    '\xe9', 'l',
      'e', 'v',  '\xe9', 'e',    '.',  ' ',    '\n',   ' ',    '\xc0', ' ',
      'n', 'o',  't',    'e',    'r',  ' ',    'q',    'u',    'e',    ' ',
      'l', 'a',  ' ',    'c',    'r',  '\xe9', 'a',    't',    'i',    'o',
      'n', ' ',  'd',    '\x92', 'u',  'n',    ' ',    'p',    'o',    's',
      't', 'e',  ' ',    'H',    'T',  'A',    ' ',    'e',    's',    't',
      ' ', 'r',  '\xe9', 'a',    'l',  'i',    's',    '\xe9', 'e',    ' ',
      's', 'u',  'r',    ' ',    'd',  'e',    'v',    'i',    's',    ' ',
      'p', 'o',  'u',    'r',    ' ',  't',    'o',    'u',    's',    ' ',
      'l', 'e',  's',    ' ',    'G',  'R',    'D',    ',',    ' ',    's',
      'a', 'u',  'f',    ' ',    'E',  'n',    'e',    'd',    'i',    's',
      ' ', 'e',  't',    ' ',    'G',  'r',    'e',    'e',    'n',    'A',
      'l', 'p',  '.',    ' ',    '\n', ' ',    'P',    'o',    'u',    'r',
      ' ', 'G',  'r',    'e',    'e',  'n',    'A',    'l',    'p',    ',',
      ' ', 's',  'e',    'u',    'l',  'e',    's',    ' ',    'l',    'e',
      's', ' ',  'p',    'u',    'i',  's',    's',    'a',    'n',    'c',
      'e', 's',  ' ',    'i',    'n',  'f',    '\xe9', 'r',    'i',    'e',
      'u', 'r',  'e',    's',    ' ',  '\xe0', ' ',    '5',    '0',    '0',
      ' ', 'k',  'V',    'A',    ' ',  's',    'e',    'r',    'o',    'n',
      't', ' ',  '\xe9', 't',    'u',  'd',    'i',    '\xe9', 'e',    's',
      '.', '\n', 'V',    'o',    'u',  's',    ' ',    'p',    'o',    'u',
      'v', 'e',  'z',    ' ',    'm',  'o',    'd',    'i',    'f',    'i',
      'e', 'r',  ' ',    'v',    'o',  's',    ' ',    'p',    'a',    'r',
      'a', 'm',  'e',    't',    'r',  'e',    ' ',    'd',    'e',    ' ',
      's', 'i',  'm',    'u',    'l',  'a',    't',    'i',    'o',    'n',
      ' ', 'p',  'u',    'i',    's',  ' ',    'r',    '\xe9', 'e',    's',
      's', 'a',  'y',    'e',    'r',  '.',    '\n'};
  double distance;
  char b_zoneRaccordement[3];
  sur_devis_size[0] = 1;
  sur_devis_size[1] = 1;
  sur_devis_data[0] = '\n';
  *c_total_HT = 0.0;
  *c_total_TTC = 0.0;
  *ceHT = 0.0;
  *ceTTC = 0.0;
  *ce1HT = 0.0;
  *ce1TTC = 0.0;
  distance = (Le + Lb) + Lr;
  if (zoneRaccordement == 1.0) {
    b_zoneRaccordement[0] = 'Z';
    b_zoneRaccordement[1] = 'F';
    b_zoneRaccordement[2] = 'A';
  } else {
    b_zoneRaccordement[0] = 'Z';
    b_zoneRaccordement[1] = 'F';
    b_zoneRaccordement[2] = 'B';
  }
  /* calcul de cout de branchement par */
  *cbHT = coutBranchementBT(grd_data, grd_size, Lb, typeBranchement_data,
                            typeBranchement_size, commune_data, commune_size, s,
                            phases_data, phases_size, puissance, cbTTC);
  /*  Calcul de cout d'extension si necessaire. */
  if (extension &&
      ((!(puissance <= 36000.0)) ||
       ((!(distance > 250.0)) || (!b_strcmp(grd_data, grd_size))) ||
       (!creationHTA))) {
    boolean_T b;
    b = b_strcmp(grd_data, grd_size);
    if ((!(puissance > 36000.0)) || (!b) || (!creationHTA)) {
      /*  cette fonction le cout d'extension en BT sans creation de HTA */
      /*  Pour Enedis si on veut faire extension HTA ou  amenangement on appelle
       */
      /*  la fonction Extension_ENEDIS */
      *ceHT = 0.0;
      *ceTTC = 0.0;
      if (puissance < 36000.0) {
        if (b) {
          if (d_strcmp(b_zoneRaccordement)) {
            *ceHT = Le * 99.0 + 2407.0;
            *ceTTC = Le * 118.8 + 2888.4;
          } else {
            *ceHT = Le * 130.0 + 3113.0;
            *ceTTC = Le * 156.0 + 3735.6;
          }
        } else if (e_strcmp(grd_data, grd_size)) {
          if (tranchee) {
            *ceHT = Le * 29.0 + 1909.0;
            *ceTTC = Le * 34.8 + 2290.0;
          } else {
            *ceHT = Le * 94.0 + 1909.0;
            *ceTTC = Le * 112.8 + 2290.0;
          }
        } else if (c_strcmp(grd_data, grd_size)) {
          if (f_strcmp(commune_data, commune_size)) {
            *ceHT = Le * 398.16 + 3835.87;
            *ceTTC = Le * 477.8 + 4603.04;
          } else {
            *ceHT = Le * 119.0 + 1621.0;
            *ceTTC = Le * 142.8 + 1945.2;
          }
        } else if (g_strcmp(grd_data, grd_size)) {
          *ceHT = Le * 133.52 + 1878.84;
          *ceTTC = Le * 160.22 + 2254.61;
        }
      } else if (puissance < 120000.0) {
        /*  Ok pour celle-ci */
        if (b) {
          if (d_strcmp(b_zoneRaccordement)) {
            *ceHT = Le * 122.0 + 2443.0;
            *ceTTC = Le * 146.4 + 2931.6;
          } else {
            *ceHT = Le * 155.0 + 3179.0;
            *ceTTC = Le * 186.0 + 3814.8;
          }
        } else if (e_strcmp(grd_data, grd_size)) {
          if (tranchee) {
            *ceHT = Le * 26.0 + 1568.0;
            *ceTTC = Le * 31.2 + 1881.6;
          } else {
            *ceHT = Le * 110.0 + 1568.0;
            *ceTTC = Le * 132.8 + 1881.6;
          }
        } else if (c_strcmp(grd_data, grd_size)) {
          *ceHT = Le * 408.29 + 4369.4;
          *ceTTC = Le * 489.95 + 5243.28;
          /*  Mettre pour strasbourg */
        }
      } else if (puissance < 250000.0) {
        if (e_strcmp(grd_data, grd_size)) {
          if (tranchee) {
            *ceHT = Le * 35.0 + 1568.0;
            *ceTTC = Le * 42.0 + 1881.6;
          } else {
            *ceHT = Le * 120.0 + 1568.0;
            *ceTTC = Le * 144.0 + 1881.6;
          }
        } else if (c_strcmp(grd_data, grd_size)) {
          *ceHT = Le * 408.29 + 1386.2;
          *ceTTC = Le * 489.95 + 1663.44;
        }
      }
      *ceHT *= 1.0 - r;
      *ceTTC *= 1.0 - r;
      /*  if ceTTC==0 && ceHT == 0 */
      /*   fprintf(['Attention Le cout d extension BT n est pas calucler, ' ...
       */
      /*        'Puissance de raccordement n est pas prise en charge pour un
       * raccordement BT\n']);  */
      /*  end */
    } else {
      /* dans ce cas le cout d'extension BT sera calculer dans la fonction */
      /* cout d'extension HTA qui appelle cout d'extension Enedis */
      /*  donc ici on le met à 0. */
    }
  } else {
    /* dans ce cas le cout d'extension BT sera calculer dans la fonction */
    /* cout d'extension HTA qui appelle cout d'extension Enedis */
    /*  donc ici on le met à 0. */
  }
  /*  creation et Amenagement HTA/BT calculable pour ENEDIS  GREENALP Surdevis
   * pour */
  /*  les Autres GRD */
  if (puissance > 36000.0) {
    if (creationHTA) {
      if (b_strcmp(grd_data, grd_size)) {
        *ce1HT = coutExtensionHTA(puissance, Le, Lr, Lhta, b_zoneRaccordement,
                                  r, type_creation, puissance_creation, ce1TTC);
        *c_total_HT = *cbHT + *ce1HT;
        *c_total_TTC = *cbTTC + *ce1TTC;
      }
    } else {
      *c_total_HT = *cbHT + *ceHT;
      *c_total_TTC = *cbTTC + *ceTTC;
    }
  } else if (distance > 250.0) {
    if (creationHTA) {
      if (b_strcmp(grd_data, grd_size)) {
        *ce1HT = coutExtensionHTA(puissance, Le, Lr, Lhta, b_zoneRaccordement,
                                  r, type_creation, puissance_creation, ce1TTC);
        *c_total_HT = *cbHT + *ce1HT;
        *c_total_TTC = *cbTTC + *ce1TTC;
      }
    } else {
      *c_total_HT = *cbHT + *ceHT;
      *c_total_TTC = *cbTTC + *ceTTC;
    }
  } else {
    /*  On Somme le cout de branchement et l'extension */
    *c_total_HT = *cbHT + *ceHT;
    *c_total_TTC = *cbTTC + *ceTTC;
  }
  if (creationHTA && (puissance <= 500000.0) && (distance <= 400.0) &&
      c_strcmp(grd_data, grd_size)) {
    /*  Cas spécifique : raccordement HTA chez GreenAlp */
    *ceHT = (1.0 - r) * (Lhta * 537.47 + 13797.47) + 126.12;
    *ceTTC = (1.0 - r) * (Lhta * 644.97 + 16556.97) + 151.35;
    *c_total_HT = *ceHT;
    *c_total_TTC = *ceTTC;
  }
  if (*c_total_HT == 0.0) {
    sur_devis_size[0] = 1;
    sur_devis_size[1] = 347;
    memcpy(&sur_devis_data[0], &b_cv[0], 347U * sizeof(char));
  }
}

/* End of code generation (Ikaconnect_calcul.c) */
