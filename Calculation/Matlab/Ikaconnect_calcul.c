/*
 * Ikaconnect_calcul.c
 *
 * Code generation for function 'Ikaconnect_calcul'
 *
 */

/* Include files */
#include "Ikaconnect_calcul.h"
#include "Ikaconnect_calcul_internal_types.h"
#include "Ikaconnect_calcul_types.h"
#include "coutBranchementBT.h"
#include "coutExtensionHTA.h"
#include "prix_branchement.h"
#include "strcmp.h"
#include <string.h>

/* Function Definitions */
void Ikaconnect_calcul(const emxArray_char_T *grd, double puissance,
                       boolean_T creationHTA, double Le, double Lb, double Lr,
                       double Lhta, const emxArray_char_T *typeBranchement,
                       const emxArray_char_T *commune, boolean_T tranchee,
                       const char zoneRaccordement[3], double s, double r,
                       const emxArray_char_T *phases,
                       const double type_creation[7],
                       const double puissance_creation[7], boolean_T extension,
                       const emxArray_char_T *TypeRaccordement,
                       double *c_total_HT, double *c_total_TTC, double *cbHT,
                       double *cbTTC, double *ceHT, double *ceTTC,
                       double *ce1HT, double *ce1TTC, char sur_devis_data[],
                       int sur_devis_size[2])
{
  static const char cv1[347] = {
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
  static const char b_cv[63] = {
      'L', 'e', ' ', 'R',  'a', 'c', 'c', 'o', 'r', 'd', 'e', 'm', 'e',
      'n', 'n', 't', ' ',  'P', 'r', 'o', 'd', 'u', 'c', 't', 'e', 'u',
      'r', ' ', 'n', '\'', 'e', 's', 't', ' ', 'p', 'a', 's', ' ', 'd',
      'i', 's', 'p', 'o',  'n', 'i', 'b', 'l', 'e', ' ', 'p', 'o', 'u',
      'r', ' ', 'l', 'e',  ' ', 'm', 'o', 'm', 'e', 'n', 't'};
  c_struct_T costs_STRASBOURGELEC;
  e_struct_T costs_GREENALP;
  int b_index;
  /*  Copyright (c) 2025 Ikattan. All rights reserved. */
  /*  */
  /*  This file is part of the IKaConnect project developed by Ikattan. */
  /*  */
  /*  Unauthorized copying, modification, distribution, or use of this file, */
  /*  via any medium, is strictly prohibited without prior written permission
   * from Ikattan. */
  /*  */
  /*  Created on: April 28, 2025 */
  /*  Author: Hassane */
  if (b_strcmp(TypeRaccordement)) {
    double distance;
    /*  Copyright (c) 2025 Ikattan. All rights reserved. */
    /*  */
    /*  This file is part of the IKaConnect project developed by Ikattan. */
    /*  */
    /*  Unauthorized copying, modification, distribution, or use of this file,
     */
    /*  via any medium, is strictly prohibited without prior written permission
     * from Ikattan. */
    /*  */
    /*  Created on: April 28, 2025 */
    /*  Author: Hassane */
    sur_devis_size[0] = 1;
    sur_devis_size[1] = 1;
    sur_devis_data[0] = '\n';
    /*  c_total_HT = 0; */
    /*  c_total_TTC= 0; */
    *cbHT = 0.0;
    *cbTTC = 0.0;
    *ceHT = 0.0;
    *ceTTC = 0.0;
    *ce1HT = 0.0;
    *ce1TTC = 0.0;
    distance = (Le + Lb) + Lr;
    /* calcul de cout de branchement par */
    if (puissance <= 36000.0) {
      *cbHT = coutBranchementBT(grd, Lb, typeBranchement, commune, s, phases,
                                puissance, cbTTC);
    } else if (puissance <= 250000.0) {
      double b_expl_temp[2];
      double c_costs_GEREDIS_publicAerosoute[2];
      double c_costs_GEREDIS_publicSouterrai[2];
      double c_expl_temp[2];
      double costs_ENEDIS_complet[2];
      double costs_ENEDIS_liaisonPrive[2];
      double costs_ENEDIS_liaisonPublic[2];
      double d_costs_GEREDIS_publicAerosoute[2];
      double d_costs_GEREDIS_publicSouterrai[2];
      double d_expl_temp[2];
      double expl_temp[2];
      double base_cost;
      double variable_cost;
      /*  cette fonction calcul le cout de branchement pour les puissances qui
       * sont */
      /*  inferieur ou egale à 250 KVA */
      /*  Et oui ca sera plus simple si les types de branchement ne change pas
       * en */
      /*  fonction de la puissance, comme ca on va pouvoir faire le calcul */
      /*  direcetement dans la fonction coutbranchemmentBT sans creer une
       * nouvelle */
      /*  fonction. */
      /*  Initialisation des coûts */
      base_cost = 0.0;
      variable_cost = 0.0;
      /*  Récupération des coûts */
      prix_branchement(
          puissance, costs_ENEDIS_complet, costs_ENEDIS_liaisonPublic,
          costs_ENEDIS_liaisonPrive, expl_temp, b_expl_temp, c_expl_temp,
          d_expl_temp, c_costs_GEREDIS_publicSouterrai,
          d_costs_GEREDIS_publicSouterrai, c_costs_GEREDIS_publicAerosoute,
          d_costs_GEREDIS_publicAerosoute, &costs_STRASBOURGELEC,
          &costs_GREENALP);
      /*  Traitement en fonction du GRD */
      if (i_strcmp(grd)) {
        b_index = 0;
      } else if (w_strcmp(grd)) {
        b_index = 1;
      } else if (x_strcmp(grd)) {
        b_index = 2;
      } else if (y_strcmp(grd)) {
        b_index = 3;
      } else {
        b_index = -1;
      }
      switch (b_index) {
      case 0:
        if (puissance <= 120000.0) {
          if (t_strcmp(typeBranchement)) {
            base_cost = costs_ENEDIS_complet[0];
          } else if (u_strcmp(typeBranchement)) {
            base_cost = costs_ENEDIS_liaisonPublic[0];
            variable_cost = costs_ENEDIS_liaisonPublic[1];
          } else if (v_strcmp(typeBranchement)) {
            base_cost = costs_ENEDIS_liaisonPrive[0];
          }
        } else if (t_strcmp(typeBranchement)) {
          base_cost = costs_ENEDIS_complet[0];
        } else if (u_strcmp(typeBranchement)) {
          base_cost = costs_ENEDIS_liaisonPublic[0];
        } else if (v_strcmp(typeBranchement)) {
          base_cost = costs_ENEDIS_liaisonPrive[0];
        }
        break;
      case 1:
        if (puissance <= 120000.0) {
          if (p_strcmp(typeBranchement)) {
            base_cost = c_costs_GEREDIS_publicSouterrai[0];
            variable_cost = c_costs_GEREDIS_publicSouterrai[1];
          } else if (q_strcmp(typeBranchement)) {
            base_cost = d_costs_GEREDIS_publicSouterrai[0];
            variable_cost = d_costs_GEREDIS_publicSouterrai[1];
          } else if (r_strcmp(typeBranchement)) {
            base_cost = c_costs_GEREDIS_publicAerosoute[0];
            variable_cost = c_costs_GEREDIS_publicAerosoute[1];
          } else if (s_strcmp(typeBranchement)) {
            base_cost = d_costs_GEREDIS_publicAerosoute[0];
            variable_cost = d_costs_GEREDIS_publicAerosoute[1];
          }
        }
        break;
      case 2:
        if (puissance <= 120000.0) {
          if (g_strcmp(commune)) {
            if (l_strcmp(typeBranchement)) {
              base_cost = costs_GREENALP.GRENOBLE.completAerosouterrain[0];
              variable_cost = costs_GREENALP.GRENOBLE.completAerosouterrain[1];
            } else if (m_strcmp(typeBranchement)) {
              base_cost = costs_GREENALP.GRENOBLE.completSouterrain[0];
              variable_cost = costs_GREENALP.GRENOBLE.completSouterrain[1];
            } else if (n_strcmp(typeBranchement)) {
              base_cost = costs_GREENALP.GRENOBLE.colonne[0];
            } else if (o_strcmp(typeBranchement)) {
              base_cost = costs_GREENALP.GRENOBLE.colonneDeriv[0];
            }
          } else if (l_strcmp(typeBranchement)) {
            base_cost = costs_GREENALP.AUTRE.completAerosouterrain[0];
            variable_cost = costs_GREENALP.AUTRE.completAerosouterrain[1];
          } else if (m_strcmp(typeBranchement)) {
            base_cost = costs_GREENALP.AUTRE.completSouterrain[0];
            variable_cost = costs_GREENALP.AUTRE.completSouterrain[1];
          } else if (n_strcmp(typeBranchement)) {
            base_cost = costs_GREENALP.AUTRE.colonne[0];
          } else if (o_strcmp(typeBranchement)) {
            base_cost = costs_GREENALP.AUTRE.colonneDeriv[0];
          }
        }
        break;
      case 3:
        if (j_strcmp(typeBranchement)) {
          base_cost = costs_STRASBOURGELEC.completAvecFouille[0];
          variable_cost = costs_STRASBOURGELEC.completAvecFouille[1];
        } else if (k_strcmp(typeBranchement)) {
          base_cost = costs_STRASBOURGELEC.completSansFouille[0];
          variable_cost = costs_STRASBOURGELEC.completSansFouille[1];
        }
        break;
      }
      /*  Calcul du coût */
      *cbHT = (1.0 - s) * (base_cost + Lb * variable_cost);
      *cbTTC = *cbHT * 1.2;
    }
    /*  Calcul de cout d'extension si necessaire. */
    if (extension &&
        ((!(puissance <= 36000.0)) ||
         ((!(distance > 250.0)) || (!c_strcmp(grd))) || (!creationHTA))) {
      boolean_T b;
      b = c_strcmp(grd);
      if ((!(puissance > 36000.0)) || (!b) || (!creationHTA)) {
        /*  cette fonction le cout d'extension en BT sans creation de HTA */
        /*  Pour Enedis si on veut faire extension HTA ou  amenangement on
         * appelle */
        /*  la fonction Extension_ENEDIS */
        *ceHT = 0.0;
        *ceTTC = 0.0;
        if (puissance < 36000.0) {
          if (b) {
            if (e_strcmp(zoneRaccordement)) {
              *ceHT = Le * 99.0 + 2407.0;
              *ceTTC = Le * 118.8 + 2888.4;
            } else {
              *ceHT = Le * 130.0 + 3113.0;
              *ceTTC = Le * 156.0 + 3735.6;
            }
          } else if (f_strcmp(grd)) {
            if (tranchee) {
              *ceHT = Le * 29.0 + 1909.0;
              *ceTTC = Le * 34.8 + 2290.0;
            } else {
              *ceHT = Le * 94.0 + 1909.0;
              *ceTTC = Le * 112.8 + 2290.0;
            }
          } else if (d_strcmp(grd)) {
            if (g_strcmp(commune)) {
              *ceHT = Le * 398.16 + 3835.87;
              *ceTTC = Le * 477.8 + 4603.04;
            } else {
              *ceHT = Le * 119.0 + 1621.0;
              *ceTTC = Le * 142.8 + 1945.2;
            }
          } else if (h_strcmp(grd)) {
            *ceHT = Le * 133.52 + 1878.84;
            *ceTTC = Le * 160.22 + 2254.61;
          }
        } else if (puissance < 120000.0) {
          /*  Ok pour celle-ci */
          if (b) {
            if (e_strcmp(zoneRaccordement)) {
              *ceHT = Le * 122.0 + 2443.0;
              *ceTTC = Le * 146.4 + 2931.6;
            } else {
              *ceHT = Le * 155.0 + 3179.0;
              *ceTTC = Le * 186.0 + 3814.8;
            }
          } else if (f_strcmp(grd)) {
            if (tranchee) {
              *ceHT = Le * 26.0 + 1568.0;
              *ceTTC = Le * 31.2 + 1881.6;
            } else {
              *ceHT = Le * 110.0 + 1568.0;
              *ceTTC = Le * 132.8 + 1881.6;
            }
          } else if (d_strcmp(grd)) {
            *ceHT = Le * 408.29 + 4369.4;
            *ceTTC = Le * 489.95 + 5243.28;
            /*  Mettre pour strasbourg */
          } else if (h_strcmp(grd)) {
            *ceHT = Le * 148.26;
            *ceTTC = Le * 177.91;
          }
        } else if (puissance < 250000.0) {
          if (f_strcmp(grd)) {
            if (tranchee) {
              *ceHT = Le * 35.0 + 1568.0;
              *ceTTC = Le * 42.0 + 1881.6;
            } else {
              *ceHT = Le * 120.0 + 1568.0;
              *ceTTC = Le * 144.0 + 1881.6;
            }
          } else if (d_strcmp(grd)) {
            if (g_strcmp(commune)) {
              *ceHT = Le * 408.29 + 1386.2;
              *ceTTC = Le * 489.95 + 1663.44;
            }
          } else if (b) {
            if (e_strcmp(zoneRaccordement)) {
              *ceHT = Le * 122.0 + 2443.0;
              *ceTTC = Le * 146.4 + 2931.6;
            } else {
              *ceHT = Le * 155.0 + 3179.0;
              *ceTTC = Le * 186.0 + 3814.8;
            }
          }
        }
        *ceHT *= 1.0 - r;
        *ceTTC *= 1.0 - r;
        /*  if ceTTC==0 && ceHT == 0 */
        /*   fprintf(['Attention Le cout d extension BT n est pas calucler, '
         * ... */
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
    /* Cout total */
    *c_total_HT = *cbHT + *ceHT;
    *c_total_TTC = *cbTTC + *ceTTC;
    /*  creation et Amenagement HTA/BT calculable pour ENEDIS  GREENALP Surdevis
     * pour */
    /*  les Autres GRD */
    if (puissance > 36000.0) {
      if (creationHTA && c_strcmp(grd)) {
        *ce1HT = coutExtensionHTA(puissance, Le, Lr, Lhta, zoneRaccordement, r,
                                  type_creation, puissance_creation, ce1TTC);
        *c_total_HT = *cbHT + *ce1HT;
        *c_total_TTC = *cbTTC + *ce1TTC;
      }
    } else if ((distance > 250.0) && creationHTA && c_strcmp(grd)) {
      *ce1HT = coutExtensionHTA(puissance, Le, Lr, Lhta, zoneRaccordement, r,
                                type_creation, puissance_creation, ce1TTC);
      *c_total_HT = *cbHT + *ce1HT;
      *c_total_TTC = *cbTTC + *ce1TTC;
    } else {
      /*  On Somme le cout de branchement et l'extension */
    }
    if (creationHTA && (puissance <= 500000.0) && (distance <= 400.0) &&
        d_strcmp(grd)) {
      /*  Cas spécifique : raccordement HTA chez GreenAlp */
      *ceHT = (1.0 - r) * (Lhta * 537.47 + 13797.47) + 126.12;
      *ceTTC = (1.0 - r) * (Lhta * 644.97 + 16556.97) + 151.35;
      *c_total_HT = *ceHT;
      *c_total_TTC = *ceTTC;
    }
    if (*c_total_HT == 0.0) {
      sur_devis_size[0] = 1;
      sur_devis_size[1] = 347;
      memcpy(&sur_devis_data[0], &cv1[0], 347U * sizeof(char));
    }
  } else {
    /* COMING SOON */
    *c_total_HT = 0.0;
    *c_total_TTC = 0.0;
    *cbHT = 0.0;
    *cbTTC = 0.0;
    *ceHT = 0.0;
    *ceTTC = 0.0;
    *ce1HT = 0.0;
    *ce1TTC = 0.0;
    sur_devis_size[0] = 1;
    sur_devis_size[1] = 63;
    for (b_index = 0; b_index < 63; b_index++) {
      sur_devis_data[b_index] = b_cv[b_index];
    }
  }
}

/* End of code generation (Ikaconnect_calcul.c) */
