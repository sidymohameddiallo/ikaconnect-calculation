/*
 * coutBranchementBT.c
 *
 * Code generation for function 'coutBranchementBT'
 *
 */

/* Include files */
#include "coutBranchementBT.h"
#include "strcmp.h"
#include <string.h>

/* Function Definitions */
double coutBranchementBT(const char grd_data[], const int grd_size[2],
                         double Lb, const char typeBranchement_data[],
                         const int typeBranchement_size[2],
                         const char commune_data[], const int commune_size[2],
                         double s, const char phases_data[],
                         const int phases_size[2], double puissance,
                         double *cbTTC)
{
  double c_costs_GREENALP_AUTRE_colonneD;
  double c_costs_GREENALP_AUTRE_colonne_;
  double c_costs_GREENALP_GRENOBLE_colon;
  double c_costs_GREENALP_GRENOBLE_compl;
  double c_costs_STRASBOURGELEC_mono12kV;
  double c_costs_STRASBOURGELEC_mono3kVA;
  double c_costs_STRASBOURGELEC_tri_comp;
  double c_costs_STRASBOURGELEC_tri_priv;
  double c_costs_STRASBOURGELEC_tri_publ;
  double cbHT;
  double d_costs_GREENALP_GRENOBLE_colon;
  double d_costs_GREENALP_GRENOBLE_compl;
  double d_costs_STRASBOURGELEC_mono12kV;
  double d_costs_STRASBOURGELEC_mono3kVA;
  double d_costs_STRASBOURGELEC_tri_comp;
  double d_costs_STRASBOURGELEC_tri_priv;
  double d_costs_STRASBOURGELEC_tri_publ;
  double e_costs_GREENALP_GRENOBLE_compl;
  double e_costs_STRASBOURGELEC_mono12kV;
  double e_costs_STRASBOURGELEC_mono3kVA;
  double e_costs_STRASBOURGELEC_tri_comp;
  double e_costs_STRASBOURGELEC_tri_priv;
  double e_costs_STRASBOURGELEC_tri_publ;
  double f_costs_GREENALP_GRENOBLE_compl;
  double f_costs_STRASBOURGELEC_mono12kV;
  double f_costs_STRASBOURGELEC_mono3kVA;
  double f_costs_STRASBOURGELEC_tri_comp;
  double f_costs_STRASBOURGELEC_tri_publ;
  double g_costs_STRASBOURGELEC_mono12kV;
  double g_costs_STRASBOURGELEC_mono3kVA;
  double g_costs_STRASBOURGELEC_tri_comp;
  double g_costs_STRASBOURGELEC_tri_publ;
  double h_costs_STRASBOURGELEC_mono12kV;
  double h_costs_STRASBOURGELEC_mono3kVA;
  double h_costs_STRASBOURGELEC_tri_comp;
  double h_costs_STRASBOURGELEC_tri_publ;
  double i_costs_STRASBOURGELEC_mono12kV;
  double i_costs_STRASBOURGELEC_mono3kVA;
  double j_costs_STRASBOURGELEC_mono12kV;
  double j_costs_STRASBOURGELEC_mono3kVA;
  double k_costs_STRASBOURGELEC_mono12kV;
  double k_costs_STRASBOURGELEC_mono3kVA;
  double l_costs_STRASBOURGELEC_mono12kV;
  double l_costs_STRASBOURGELEC_mono3kVA;
  double m_costs_STRASBOURGELEC_mono12kV;
  double n_costs_STRASBOURGELEC_mono12kV;
  double o_costs_STRASBOURGELEC_mono12kV;
  double p_costs_STRASBOURGELEC_mono12kV;
  double q_costs_STRASBOURGELEC_mono12kV;
  double variable_cost;
  int b_index;
  short c_costs_ENEDIS_liaisonPublic_id;
  short c_costs_GEREDIS_completAerosout;
  short c_costs_GEREDIS_completSouterra;
  short c_costs_GEREDIS_liaisonPrive_id;
  short c_costs_GEREDIS_liaisonPublic_i;
  short c_costs_GREENALP_AUTRE_completA;
  short c_costs_GREENALP_AUTRE_completS;
  short costs_ENEDIS_complet_idx_0;
  short costs_ENEDIS_liaisonPrive_idx_0;
  short d_costs_GREENALP_AUTRE_completA;
  short d_costs_GREENALP_AUTRE_completS;
  /*  Initialisation des coûts */
  cbHT = 0.0;
  variable_cost = 0.0;
  /*  Récupération des coûts */
  /*  costs = struct('ENEDIS',[], 'GEREDIS',[], 'GREENALP',[],
   * 'dSTRASBOURGELEC',[]); */
  /*  % Définition des coûts fixes et variables */
  /*   %Puissance inferieur ou egale 36 KVA; */
  costs_ENEDIS_complet_idx_0 = 0;
  c_costs_ENEDIS_liaisonPublic_id = 0;
  costs_ENEDIS_liaisonPrive_idx_0 = 0;
  c_costs_GEREDIS_completAerosout = 0;
  c_costs_GEREDIS_completSouterra = 0;
  c_costs_GEREDIS_liaisonPublic_i = 0;
  c_costs_GEREDIS_liaisonPrive_id = 0;
  c_costs_STRASBOURGELEC_mono3kVA = 0.0;
  d_costs_STRASBOURGELEC_mono3kVA = 0.0;
  e_costs_STRASBOURGELEC_mono3kVA = 0.0;
  f_costs_STRASBOURGELEC_mono3kVA = 0.0;
  g_costs_STRASBOURGELEC_mono3kVA = 0.0;
  h_costs_STRASBOURGELEC_mono3kVA = 0.0;
  c_costs_STRASBOURGELEC_mono12kV = 0.0;
  d_costs_STRASBOURGELEC_mono12kV = 0.0;
  e_costs_STRASBOURGELEC_mono12kV = 0.0;
  f_costs_STRASBOURGELEC_mono12kV = 0.0;
  g_costs_STRASBOURGELEC_mono12kV = 0.0;
  h_costs_STRASBOURGELEC_mono12kV = 0.0;
  i_costs_STRASBOURGELEC_mono12kV = 0.0;
  j_costs_STRASBOURGELEC_mono12kV = 0.0;
  k_costs_STRASBOURGELEC_mono12kV = 0.0;
  c_costs_STRASBOURGELEC_tri_comp = 0.0;
  d_costs_STRASBOURGELEC_tri_comp = 0.0;
  e_costs_STRASBOURGELEC_tri_comp = 0.0;
  c_costs_STRASBOURGELEC_tri_publ = 0.0;
  d_costs_STRASBOURGELEC_tri_publ = 0.0;
  e_costs_STRASBOURGELEC_tri_publ = 0.0;
  c_costs_STRASBOURGELEC_tri_priv = 0.0;
  d_costs_STRASBOURGELEC_tri_priv = 0.0;
  e_costs_STRASBOURGELEC_tri_priv = 0.0;
  c_costs_GREENALP_GRENOBLE_compl = 0.0;
  d_costs_GREENALP_GRENOBLE_compl = 0.0;
  c_costs_GREENALP_GRENOBLE_colon = 0.0;
  d_costs_GREENALP_GRENOBLE_colon = 0.0;
  c_costs_GREENALP_AUTRE_completA = 0;
  c_costs_GREENALP_AUTRE_completS = 0;
  c_costs_GREENALP_AUTRE_colonne_ = 0.0;
  c_costs_GREENALP_AUTRE_colonneD = 0.0;
  i_costs_STRASBOURGELEC_mono3kVA = 0.0;
  j_costs_STRASBOURGELEC_mono3kVA = 0.0;
  k_costs_STRASBOURGELEC_mono3kVA = 0.0;
  l_costs_STRASBOURGELEC_mono3kVA = 0.0;
  l_costs_STRASBOURGELEC_mono12kV = 0.0;
  m_costs_STRASBOURGELEC_mono12kV = 0.0;
  n_costs_STRASBOURGELEC_mono12kV = 0.0;
  o_costs_STRASBOURGELEC_mono12kV = 0.0;
  p_costs_STRASBOURGELEC_mono12kV = 0.0;
  q_costs_STRASBOURGELEC_mono12kV = 0.0;
  f_costs_STRASBOURGELEC_tri_comp = 0.0;
  g_costs_STRASBOURGELEC_tri_comp = 0.0;
  h_costs_STRASBOURGELEC_tri_comp = 0.0;
  f_costs_STRASBOURGELEC_tri_publ = 0.0;
  g_costs_STRASBOURGELEC_tri_publ = 0.0;
  h_costs_STRASBOURGELEC_tri_publ = 0.0;
  e_costs_GREENALP_GRENOBLE_compl = 0.0;
  f_costs_GREENALP_GRENOBLE_compl = 0.0;
  d_costs_GREENALP_AUTRE_completA = 0;
  d_costs_GREENALP_AUTRE_completS = 0;
  if (puissance <= 36000.0) {
    /*   % Aerien, sout, aerosout */
    c_costs_GREENALP_GRENOBLE_compl = 1992.42;
    d_costs_GREENALP_GRENOBLE_compl = 3610.87;
    c_costs_GREENALP_GRENOBLE_colon = 411.48;
    d_costs_GREENALP_GRENOBLE_colon = 751.98;
    c_costs_GREENALP_AUTRE_completA = 1118;
    c_costs_GREENALP_AUTRE_completS = 1599;
    c_costs_GREENALP_AUTRE_colonne_ = 411.48;
    c_costs_GREENALP_AUTRE_colonneD = 751.98;
    c_costs_STRASBOURGELEC_mono3kVA = 2354.06;
    d_costs_STRASBOURGELEC_mono3kVA = 2354.06;
    e_costs_STRASBOURGELEC_mono3kVA = 2247.33;
    f_costs_STRASBOURGELEC_mono3kVA = 2247.33;
    g_costs_STRASBOURGELEC_mono3kVA = 106.75;
    h_costs_STRASBOURGELEC_mono3kVA = 106.75;
    c_costs_STRASBOURGELEC_mono12kV = 2683.44;
    d_costs_STRASBOURGELEC_mono12kV = 2683.44;
    e_costs_STRASBOURGELEC_mono12kV = 2358.25;
    f_costs_STRASBOURGELEC_mono12kV = 2247.31;
    g_costs_STRASBOURGELEC_mono12kV = 2247.31;
    h_costs_STRASBOURGELEC_mono12kV = 1922.12;
    i_costs_STRASBOURGELEC_mono12kV = 436.13;
    j_costs_STRASBOURGELEC_mono12kV = 436.13;
    k_costs_STRASBOURGELEC_mono12kV = 436.13;
    c_costs_STRASBOURGELEC_tri_comp = 2832.77;
    d_costs_STRASBOURGELEC_tri_comp = 2832.77;
    e_costs_STRASBOURGELEC_tri_comp = 2507.58;
    c_costs_STRASBOURGELEC_tri_publ = 2247.31;
    d_costs_STRASBOURGELEC_tri_publ = 2247.31;
    e_costs_STRASBOURGELEC_tri_publ = 1322.12;
    c_costs_STRASBOURGELEC_tri_priv = 585.46;
    d_costs_STRASBOURGELEC_tri_priv = 585.46;
    e_costs_STRASBOURGELEC_tri_priv = 585.46;
    costs_ENEDIS_complet_idx_0 = 2210;
    c_costs_ENEDIS_liaisonPublic_id = 1846;
    costs_ENEDIS_liaisonPrive_idx_0 = 559;
    c_costs_GEREDIS_completAerosout = 1834;
    c_costs_GEREDIS_completSouterra = 1740;
    c_costs_GEREDIS_liaisonPublic_i = 1453;
    c_costs_GEREDIS_liaisonPrive_id = 581;
    e_costs_GREENALP_GRENOBLE_compl = 387.45;
    f_costs_GREENALP_GRENOBLE_compl = 387.45;
    d_costs_GREENALP_AUTRE_completA = 112;
    d_costs_GREENALP_AUTRE_completS = 112;
    i_costs_STRASBOURGELEC_mono3kVA = 136.85;
    j_costs_STRASBOURGELEC_mono3kVA = 136.85;
    k_costs_STRASBOURGELEC_mono3kVA = 136.85;
    l_costs_STRASBOURGELEC_mono3kVA = 136.85;
    l_costs_STRASBOURGELEC_mono12kV = 136.85;
    m_costs_STRASBOURGELEC_mono12kV = 136.85;
    n_costs_STRASBOURGELEC_mono12kV = 12.03;
    o_costs_STRASBOURGELEC_mono12kV = 136.85;
    p_costs_STRASBOURGELEC_mono12kV = 136.85;
    q_costs_STRASBOURGELEC_mono12kV = 12.03;
    f_costs_STRASBOURGELEC_tri_comp = 136.85;
    g_costs_STRASBOURGELEC_tri_comp = 136.85;
    h_costs_STRASBOURGELEC_tri_comp = 12.03;
    f_costs_STRASBOURGELEC_tri_publ = 136.85;
    g_costs_STRASBOURGELEC_tri_publ = 136.85;
    h_costs_STRASBOURGELEC_tri_publ = 12.03;
    /* Coming soon pour les puissance superieur à 36 KVA */
  }
  /*  Traitement en fonction du GRD */
  if (h_strcmp(grd_data, grd_size)) {
    b_index = 0;
  } else if (ab_strcmp(grd_data, grd_size)) {
    b_index = 1;
  } else if (bb_strcmp(grd_data, grd_size)) {
    b_index = 2;
  } else if (cb_strcmp(grd_data, grd_size)) {
    b_index = 3;
  } else {
    b_index = -1;
  }
  switch (b_index) {
  case 0:
    if (y_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = costs_ENEDIS_complet_idx_0;
    } else if (w_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_ENEDIS_liaisonPublic_id;
    } else if (x_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = costs_ENEDIS_liaisonPrive_idx_0;
    }
    break;
  case 1:
    if (k_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GEREDIS_completAerosout;
    } else if (j_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GEREDIS_completSouterra;
    } else if (w_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GEREDIS_liaisonPublic_i;
    } else if (x_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GEREDIS_liaisonPrive_id;
    }
    break;
  case 2:
    if (f_strcmp(commune_data, commune_size)) {
      if (k_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_GREENALP_GRENOBLE_compl;
        variable_cost = e_costs_GREENALP_GRENOBLE_compl;
      } else if (j_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_GREENALP_GRENOBLE_compl;
        variable_cost = f_costs_GREENALP_GRENOBLE_compl;
      } else if (u_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_GREENALP_GRENOBLE_colon;
      } else if (v_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_GREENALP_GRENOBLE_colon;
      }
    } else if (k_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GREENALP_AUTRE_completA;
      variable_cost = d_costs_GREENALP_AUTRE_completA;
    } else if (j_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GREENALP_AUTRE_completS;
      variable_cost = d_costs_GREENALP_AUTRE_completS;
    } else if (u_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GREENALP_AUTRE_colonne_;
    } else if (v_strcmp(typeBranchement_data, typeBranchement_size)) {
      cbHT = c_costs_GREENALP_AUTRE_colonneD;
    }
    break;
  case 3:
    if (i_strcmp(phases_data, phases_size)) {
      if (j_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_STRASBOURGELEC_mono3kVA;
        variable_cost = i_costs_STRASBOURGELEC_mono3kVA;
      } else if (k_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_STRASBOURGELEC_mono3kVA;
        variable_cost = j_costs_STRASBOURGELEC_mono3kVA;
      } else if (l_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = e_costs_STRASBOURGELEC_mono3kVA;
        variable_cost = k_costs_STRASBOURGELEC_mono3kVA;
      } else if (m_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = f_costs_STRASBOURGELEC_mono3kVA;
        variable_cost = l_costs_STRASBOURGELEC_mono3kVA;
      } else if (n_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = g_costs_STRASBOURGELEC_mono3kVA;
      } else if (o_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = h_costs_STRASBOURGELEC_mono3kVA;
      }
    } else if (p_strcmp(phases_data, phases_size)) {
      if (j_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_STRASBOURGELEC_mono12kV;
        variable_cost = l_costs_STRASBOURGELEC_mono12kV;
      } else if (k_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_STRASBOURGELEC_mono12kV;
        variable_cost = m_costs_STRASBOURGELEC_mono12kV;
      } else if (q_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = e_costs_STRASBOURGELEC_mono12kV;
        variable_cost = n_costs_STRASBOURGELEC_mono12kV;
      } else if (l_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = f_costs_STRASBOURGELEC_mono12kV;
        variable_cost = o_costs_STRASBOURGELEC_mono12kV;
      } else if (m_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = g_costs_STRASBOURGELEC_mono12kV;
        variable_cost = p_costs_STRASBOURGELEC_mono12kV;
      } else if (r_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = h_costs_STRASBOURGELEC_mono12kV;
        variable_cost = q_costs_STRASBOURGELEC_mono12kV;
      } else if (n_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = i_costs_STRASBOURGELEC_mono12kV;
      } else if (o_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = j_costs_STRASBOURGELEC_mono12kV;
      } else if (s_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = k_costs_STRASBOURGELEC_mono12kV;
      }
    } else if (t_strcmp(phases_data, phases_size)) {
      if (j_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_STRASBOURGELEC_tri_comp;
        variable_cost = f_costs_STRASBOURGELEC_tri_comp;
      } else if (k_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_STRASBOURGELEC_tri_comp;
        variable_cost = g_costs_STRASBOURGELEC_tri_comp;
      } else if (q_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = e_costs_STRASBOURGELEC_tri_comp;
        variable_cost = h_costs_STRASBOURGELEC_tri_comp;
      } else if (l_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_STRASBOURGELEC_tri_publ;
        variable_cost = f_costs_STRASBOURGELEC_tri_publ;
      } else if (m_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_STRASBOURGELEC_tri_publ;
        variable_cost = g_costs_STRASBOURGELEC_tri_publ;
      } else if (r_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = e_costs_STRASBOURGELEC_tri_publ;
        variable_cost = h_costs_STRASBOURGELEC_tri_publ;
      } else if (n_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = c_costs_STRASBOURGELEC_tri_priv;
      } else if (o_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = d_costs_STRASBOURGELEC_tri_priv;
      } else if (s_strcmp(typeBranchement_data, typeBranchement_size)) {
        cbHT = e_costs_STRASBOURGELEC_tri_priv;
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
