/*
 * coutBranchementBT.c
 *
 * Code generation for function 'coutBranchementBT'
 *
 */

/* Include files */
#include "coutBranchementBT.h"
#include "Ikaconnect_calcul_internal_types.h"
#include "Ikaconnect_calcul_types.h"
#include "prix_branchement.h"
#include "strcmp.h"
#include <string.h>

/* Function Definitions */
double coutBranchementBT(const emxArray_char_T *grd, double Lb,
                         const emxArray_char_T *typeBranchement,
                         const emxArray_char_T *commune, double s,
                         const emxArray_char_T *phases, double puissance,
                         double *cbTTC)
{
  c_struct_T costs_STRASBOURGELEC;
  e_struct_T costs_GREENALP;
  double b_expl_temp[2];
  double c_costs_GEREDIS_completAerosout[2];
  double c_expl_temp[2];
  double costs_ENEDIS_complet[2];
  double costs_ENEDIS_liaisonPrive[2];
  double costs_ENEDIS_liaisonPublic[2];
  double costs_GEREDIS_completSouterrain[2];
  double costs_GEREDIS_liaisonPrive[2];
  double costs_GEREDIS_liaisonPublic[2];
  double d_expl_temp[2];
  double expl_temp[2];
  double cbHT;
  double variable_cost;
  int b_index;
  /*  cette fonction calcul le cout de branchement pour les puissances qui sont
   */
  /*  inferieur ou egale à 36 KVA */
  /*  Initialisation des coûts */
  cbHT = 0.0;
  variable_cost = 0.0;
  /*  Récupération des coûts */
  prix_branchement(puissance, costs_ENEDIS_complet, costs_ENEDIS_liaisonPublic,
                   costs_ENEDIS_liaisonPrive, c_costs_GEREDIS_completAerosout,
                   costs_GEREDIS_completSouterrain, costs_GEREDIS_liaisonPublic,
                   costs_GEREDIS_liaisonPrive, expl_temp, b_expl_temp,
                   c_expl_temp, d_expl_temp, &costs_STRASBOURGELEC,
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
    if (t_strcmp(typeBranchement)) {
      cbHT = costs_ENEDIS_complet[0];
    } else if (u_strcmp(typeBranchement)) {
      cbHT = costs_ENEDIS_liaisonPublic[0];
    } else if (v_strcmp(typeBranchement)) {
      cbHT = costs_ENEDIS_liaisonPrive[0];
    }
    break;
  case 1:
    if (l_strcmp(typeBranchement)) {
      cbHT = c_costs_GEREDIS_completAerosout[0];
    } else if (m_strcmp(typeBranchement)) {
      cbHT = costs_GEREDIS_completSouterrain[0];
    } else if (u_strcmp(typeBranchement)) {
      cbHT = costs_GEREDIS_liaisonPublic[0];
    } else if (v_strcmp(typeBranchement)) {
      cbHT = costs_GEREDIS_liaisonPrive[0];
    }
    break;
  case 2:
    if (g_strcmp(commune)) {
      if (l_strcmp(typeBranchement)) {
        cbHT = costs_GREENALP.GRENOBLE.completAerosouterrain[0];
        variable_cost = costs_GREENALP.GRENOBLE.completAerosouterrain[1];
      } else if (m_strcmp(typeBranchement)) {
        cbHT = costs_GREENALP.GRENOBLE.completSouterrain[0];
        variable_cost = costs_GREENALP.GRENOBLE.completSouterrain[1];
      } else if (n_strcmp(typeBranchement)) {
        cbHT = costs_GREENALP.GRENOBLE.colonne[0];
      } else if (o_strcmp(typeBranchement)) {
        cbHT = costs_GREENALP.GRENOBLE.colonneDeriv[0];
      }
    } else if (l_strcmp(typeBranchement)) {
      cbHT = costs_GREENALP.AUTRE.completAerosouterrain[0];
      variable_cost = costs_GREENALP.AUTRE.completAerosouterrain[1];
    } else if (m_strcmp(typeBranchement)) {
      cbHT = costs_GREENALP.AUTRE.completSouterrain[0];
      variable_cost = costs_GREENALP.AUTRE.completSouterrain[1];
    } else if (n_strcmp(typeBranchement)) {
      cbHT = costs_GREENALP.AUTRE.colonne[0];
    } else if (o_strcmp(typeBranchement)) {
      cbHT = costs_GREENALP.AUTRE.colonneDeriv[0];
    }
    break;
  case 3:
    if (ab_strcmp(phases)) {
      if (m_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono3kVA.completSouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono3kVA.completSouterrain[1];
      } else if (l_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono3kVA.completAerosouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono3kVA.completAerosouterrain[1];
      } else if (bb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono3kVA.publicSouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono3kVA.publicSouterrain[1];
      } else if (cb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono3kVA.publicAerosouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono3kVA.publicAerosouterrain[1];
      } else if (db_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono3kVA.priveSouterrain[0];
      } else if (eb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono3kVA.priveAerosouterrain[0];
      }
    } else if (fb_strcmp(phases)) {
      if (m_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.completSouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono12kVA.completSouterrain[1];
      } else if (l_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.completAerosouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono12kVA.completAerosouterrain[1];
      } else if (gb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.completAerien[0];
        variable_cost = costs_STRASBOURGELEC.mono12kVA.completAerien[1];
      } else if (bb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.publicSouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono12kVA.publicSouterrain[1];
      } else if (cb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.publicAerosouterrain[0];
        variable_cost = costs_STRASBOURGELEC.mono12kVA.publicAerosouterrain[1];
      } else if (hb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.publicAerien[0];
        variable_cost = costs_STRASBOURGELEC.mono12kVA.publicAerien[1];
      } else if (db_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.priveSouterrain[0];
      } else if (eb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.priveAerosouterrain[0];
      } else if (ib_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.mono12kVA.priveAerien[0];
      }
    } else if (jb_strcmp(phases)) {
      if (m_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.completSouterrain[0];
        variable_cost = costs_STRASBOURGELEC.tri.completSouterrain[1];
      } else if (l_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.completAerosouterrain[0];
        variable_cost = costs_STRASBOURGELEC.tri.completAerosouterrain[1];
      } else if (gb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.completAerien[0];
        variable_cost = costs_STRASBOURGELEC.tri.completAerien[1];
      } else if (bb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.publicSouterrain[0];
        variable_cost = costs_STRASBOURGELEC.tri.publicSouterrain[1];
      } else if (cb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.publicAerosouterrain[0];
        variable_cost = costs_STRASBOURGELEC.tri.publicAerosouterrain[1];
      } else if (hb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.publicAerien[0];
        variable_cost = costs_STRASBOURGELEC.tri.publicAerien[1];
      } else if (db_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.priveSouterrain[0];
      } else if (eb_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.priveAerosouterrain[0];
      } else if (ib_strcmp(typeBranchement)) {
        cbHT = costs_STRASBOURGELEC.tri.priveAerien[0];
      }
    }
    break;
  }
  /*  Calcul du coût */
  cbHT = (1.0 - s) * (cbHT + Lb * variable_cost);
  *cbTTC = cbHT * 1.2;
  return cbHT;
}

/* End of code generation (coutBranchementBT.c) */
