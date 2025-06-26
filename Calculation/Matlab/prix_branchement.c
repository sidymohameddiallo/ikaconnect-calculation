/*
 * prix_branchement.c
 *
 * Code generation for function 'prix_branchement'
 *
 */

/* Include files */
#include "prix_branchement.h"
#include "Ikaconnect_calcul_internal_types.h"
#include <string.h>

/* Function Definitions */
void prix_branchement(double puissance, double costs_ENEDIS_complet[2],
                      double costs_ENEDIS_liaisonPublic[2],
                      double costs_ENEDIS_liaisonPrive[2],
                      double c_costs_GEREDIS_completAerosout[2],
                      double costs_GEREDIS_completSouterrain[2],
                      double costs_GEREDIS_liaisonPublic[2],
                      double costs_GEREDIS_liaisonPrive[2],
                      double c_costs_GEREDIS_publicSouterrai[2],
                      double d_costs_GEREDIS_publicSouterrai[2],
                      double c_costs_GEREDIS_publicAerosoute[2],
                      double d_costs_GEREDIS_publicAerosoute[2],
                      c_struct_T *costs_STRASBOURGELEC,
                      e_struct_T *costs_GREENALP)
{
  /*  costs = struct('ENEDIS',[], 'GEREDIS',[], 'GREENALP',[],
   * 'dSTRASBOURGELEC',[]); */
  /*  % Définition des coûts fixes et variables */
  /*   %Puissance inferieur ou egale 36 KVA; */
  if (puissance <= 36000.0) {
    /*   % Aerien, sout, aerosout */
    /*              % les 4 dernier champs ne sobt pas utlises pour */
    /*               %p sup à 36 kva */
    /*  Les colonne et colonneDeriv sont surdevis */
    /*     % les deux derniers chmps ne sont pas */
    /*       % utiliser pour p sup a 36 */
    costs_GREENALP->GRENOBLE.completAerosouterrain[0] = 1992.42;
    costs_GREENALP->GRENOBLE.completSouterrain[0] = 3610.87;
    costs_GREENALP->GRENOBLE.colonne[0] = 411.48;
    costs_GREENALP->GRENOBLE.colonneDeriv[0] = 751.98;
    costs_GREENALP->AUTRE.completAerosouterrain[0] = 1118.0;
    costs_GREENALP->AUTRE.completSouterrain[0] = 1599.0;
    costs_GREENALP->AUTRE.colonne[0] = 411.48;
    costs_GREENALP->AUTRE.colonneDeriv[0] = 751.98;
    costs_STRASBOURGELEC->mono3kVA.completSouterrain[0] = 2354.06;
    costs_STRASBOURGELEC->mono3kVA.completAerosouterrain[0] = 2354.06;
    costs_STRASBOURGELEC->mono3kVA.publicSouterrain[0] = 2247.33;
    costs_STRASBOURGELEC->mono3kVA.publicAerosouterrain[0] = 2247.33;
    costs_STRASBOURGELEC->mono3kVA.priveSouterrain[0] = 106.75;
    costs_STRASBOURGELEC->mono3kVA.priveAerosouterrain[0] = 106.75;
    costs_STRASBOURGELEC->mono12kVA.completSouterrain[0] = 2683.44;
    costs_STRASBOURGELEC->mono12kVA.completAerosouterrain[0] = 2683.44;
    costs_STRASBOURGELEC->mono12kVA.completAerien[0] = 2358.25;
    costs_STRASBOURGELEC->mono12kVA.publicSouterrain[0] = 2247.31;
    costs_STRASBOURGELEC->mono12kVA.publicAerosouterrain[0] = 2247.31;
    costs_STRASBOURGELEC->mono12kVA.publicAerien[0] = 1922.12;
    costs_STRASBOURGELEC->mono12kVA.priveSouterrain[0] = 436.13;
    costs_STRASBOURGELEC->mono12kVA.priveAerosouterrain[0] = 436.13;
    costs_STRASBOURGELEC->mono12kVA.priveAerien[0] = 436.13;
    costs_STRASBOURGELEC->tri.completSouterrain[0] = 2832.77;
    costs_STRASBOURGELEC->tri.completAerosouterrain[0] = 2832.77;
    costs_STRASBOURGELEC->tri.completAerien[0] = 2507.58;
    costs_STRASBOURGELEC->tri.publicSouterrain[0] = 2247.31;
    costs_STRASBOURGELEC->tri.publicAerosouterrain[0] = 2247.31;
    costs_STRASBOURGELEC->tri.publicAerien[0] = 1322.12;
    costs_STRASBOURGELEC->tri.priveSouterrain[0] = 585.46;
    costs_STRASBOURGELEC->tri.priveAerosouterrain[0] = 585.46;
    costs_STRASBOURGELEC->tri.priveAerien[0] = 585.46;
    costs_STRASBOURGELEC->completAvecFouille[0] = 0.0;
    costs_STRASBOURGELEC->completSansFouille[0] = 0.0;
    costs_ENEDIS_complet[0] = 2210.0;
    costs_ENEDIS_liaisonPublic[0] = 1846.0;
    costs_ENEDIS_liaisonPrive[0] = 559.0;
    c_costs_GEREDIS_completAerosout[0] = 1834.0;
    costs_GEREDIS_completSouterrain[0] = 1740.0;
    costs_GEREDIS_liaisonPublic[0] = 1453.0;
    costs_GEREDIS_liaisonPrive[0] = 581.0;
    c_costs_GEREDIS_publicSouterrai[0] = 0.0;
    d_costs_GEREDIS_publicSouterrai[0] = 0.0;
    c_costs_GEREDIS_publicAerosoute[0] = 0.0;
    d_costs_GEREDIS_publicAerosoute[0] = 0.0;
    costs_GREENALP->GRENOBLE.completAerosouterrain[1] = 387.45;
    costs_GREENALP->GRENOBLE.completSouterrain[1] = 387.45;
    costs_GREENALP->GRENOBLE.colonne[1] = 0.0;
    costs_GREENALP->GRENOBLE.colonneDeriv[1] = 0.0;
    costs_GREENALP->AUTRE.completAerosouterrain[1] = 112.0;
    costs_GREENALP->AUTRE.completSouterrain[1] = 112.0;
    costs_GREENALP->AUTRE.colonne[1] = 0.0;
    costs_GREENALP->AUTRE.colonneDeriv[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.completSouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono3kVA.completAerosouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono3kVA.publicSouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono3kVA.publicAerosouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono3kVA.priveSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.priveAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completSouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono12kVA.completAerosouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono12kVA.completAerien[1] = 12.03;
    costs_STRASBOURGELEC->mono12kVA.publicSouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono12kVA.publicAerosouterrain[1] = 136.85;
    costs_STRASBOURGELEC->mono12kVA.publicAerien[1] = 12.03;
    costs_STRASBOURGELEC->mono12kVA.priveSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveAerien[1] = 0.0;
    costs_STRASBOURGELEC->tri.completSouterrain[1] = 136.85;
    costs_STRASBOURGELEC->tri.completAerosouterrain[1] = 136.85;
    costs_STRASBOURGELEC->tri.completAerien[1] = 12.03;
    costs_STRASBOURGELEC->tri.publicSouterrain[1] = 136.85;
    costs_STRASBOURGELEC->tri.publicAerosouterrain[1] = 136.85;
    costs_STRASBOURGELEC->tri.publicAerien[1] = 12.03;
    costs_STRASBOURGELEC->tri.priveSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.priveAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.priveAerien[1] = 0.0;
    costs_STRASBOURGELEC->completAvecFouille[1] = 0.0;
    costs_STRASBOURGELEC->completSansFouille[1] = 0.0;
    costs_ENEDIS_complet[1] = 0.0;
    costs_ENEDIS_liaisonPublic[1] = 0.0;
    costs_ENEDIS_liaisonPrive[1] = 0.0;
    c_costs_GEREDIS_completAerosout[1] = 0.0;
    costs_GEREDIS_completSouterrain[1] = 0.0;
    costs_GEREDIS_liaisonPublic[1] = 0.0;
    costs_GEREDIS_liaisonPrive[1] = 0.0;
    c_costs_GEREDIS_publicSouterrai[1] = 0.0;
    d_costs_GEREDIS_publicSouterrai[1] = 0.0;
    c_costs_GEREDIS_publicAerosoute[1] = 0.0;
    d_costs_GEREDIS_publicAerosoute[1] = 0.0;
    /* Coming soon pour les puissance superieur à 36 KVA */
  } else {
    /*  LES COLONNES QUI SONT A 0 SONT SUR DEVIS, DONC ON SE RAPPROCHE AU */
    /*  PRES DE GESTIONNAIRES POUR COMPLETER CES COLONNES */
    /*   % Aerien, sout, aerosout */
    /*  Puissance inferieur à 250 KVA */
    /*  Que pour les puissances inferieur ou egale à 120 KVA */
    /*  GEREDIS = struct(... */
    /*      'publicSouterrainLimitePropriete', [4013.00, 106.0],... */
    /*      'publicSouterrain30mDomainePrive', [3388.00, 106.0],... */
    /*      'publicAerosouterrainLimitePropriete', [3793.00, 106.0],... */
    /*      'publicAerosouterrain30mDomainePrive', [3169.00, 106.0]... */
    /*      ); % Que pour les puissances inferieur ou egale à 120 KVA */
    /*  Toute autre commune que Grenoble se fait sur devis */
    /*  Que pour les puissances inferieur ou egale à 120 KVA pour */
    /*  GREENALP */
    /*  Puissance inferieur à 250 KVA */
    /*  STRASBOURGELEC =  struct(... */
    /*      'completAvecFouille', [3822.71, 148.26],... */
    /*      'completSansFouille', [36.74, 36.74]  ... */
    /*      ); % Puissance inferieur à 250 KVA */
    costs_GREENALP->GRENOBLE.completAerosouterrain[0] = 0.0;
    costs_GREENALP->GRENOBLE.completSouterrain[0] = 5638.42;
    costs_GREENALP->GRENOBLE.colonne[0] = 0.0;
    costs_GREENALP->GRENOBLE.colonneDeriv[0] = 0.0;
    costs_GREENALP->AUTRE.completAerosouterrain[0] = 0.0;
    costs_GREENALP->AUTRE.completSouterrain[0] = 0.0;
    costs_GREENALP->AUTRE.colonne[0] = 0.0;
    costs_GREENALP->AUTRE.colonneDeriv[0] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.completSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.completAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.publicSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.publicAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.priveSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.priveAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completAerien[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.publicSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.publicAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.publicAerien[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveAerien[0] = 0.0;
    costs_STRASBOURGELEC->tri.completSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->tri.completAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->tri.completAerien[0] = 0.0;
    costs_STRASBOURGELEC->tri.publicSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->tri.publicAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->tri.publicAerien[0] = 0.0;
    costs_STRASBOURGELEC->tri.priveSouterrain[0] = 0.0;
    costs_STRASBOURGELEC->tri.priveAerosouterrain[0] = 0.0;
    costs_STRASBOURGELEC->tri.priveAerien[0] = 0.0;
    costs_STRASBOURGELEC->completAvecFouille[0] = 3822.71;
    costs_STRASBOURGELEC->completSansFouille[0] = 36.74;
    costs_ENEDIS_complet[0] = 0.0;
    costs_ENEDIS_liaisonPublic[0] = 4018.0;
    costs_ENEDIS_liaisonPrive[0] = 0.0;
    c_costs_GEREDIS_completAerosout[0] = 0.0;
    costs_GEREDIS_completSouterrain[0] = 0.0;
    costs_GEREDIS_liaisonPublic[0] = 0.0;
    costs_GEREDIS_liaisonPrive[0] = 0.0;
    c_costs_GEREDIS_publicSouterrai[0] = 4013.0;
    d_costs_GEREDIS_publicSouterrai[0] = 3388.0;
    c_costs_GEREDIS_publicAerosoute[0] = 3793.0;
    d_costs_GEREDIS_publicAerosoute[0] = 3169.0;
    costs_GREENALP->GRENOBLE.completAerosouterrain[1] = 0.0;
    costs_GREENALP->GRENOBLE.completSouterrain[1] = 387.45;
    costs_GREENALP->GRENOBLE.colonne[1] = 0.0;
    costs_GREENALP->GRENOBLE.colonneDeriv[1] = 0.0;
    costs_GREENALP->AUTRE.completAerosouterrain[1] = 0.0;
    costs_GREENALP->AUTRE.completSouterrain[1] = 0.0;
    costs_GREENALP->AUTRE.colonne[1] = 0.0;
    costs_GREENALP->AUTRE.colonneDeriv[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.completSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.completAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.publicSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.publicAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.priveSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono3kVA.priveAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.completAerien[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.publicSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.publicAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.publicAerien[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->mono12kVA.priveAerien[1] = 0.0;
    costs_STRASBOURGELEC->tri.completSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.completAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.completAerien[1] = 0.0;
    costs_STRASBOURGELEC->tri.publicSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.publicAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.publicAerien[1] = 0.0;
    costs_STRASBOURGELEC->tri.priveSouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.priveAerosouterrain[1] = 0.0;
    costs_STRASBOURGELEC->tri.priveAerien[1] = 0.0;
    costs_STRASBOURGELEC->completAvecFouille[1] = 148.26;
    costs_STRASBOURGELEC->completSansFouille[1] = 36.74;
    costs_ENEDIS_complet[1] = 0.0;
    costs_ENEDIS_liaisonPublic[1] = 143.0;
    costs_ENEDIS_liaisonPrive[1] = 0.0;
    c_costs_GEREDIS_completAerosout[1] = 0.0;
    costs_GEREDIS_completSouterrain[1] = 0.0;
    costs_GEREDIS_liaisonPublic[1] = 0.0;
    costs_GEREDIS_liaisonPrive[1] = 0.0;
    c_costs_GEREDIS_publicSouterrai[1] = 106.0;
    d_costs_GEREDIS_publicSouterrai[1] = 106.0;
    c_costs_GEREDIS_publicAerosoute[1] = 106.0;
    d_costs_GEREDIS_publicAerosoute[1] = 106.0;
  }
}

/* End of code generation (prix_branchement.c) */
