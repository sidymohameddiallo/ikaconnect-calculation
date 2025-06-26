/*
 * prix_branchement.h
 *
 * Code generation for function 'prix_branchement'
 *
 */

#ifndef PRIX_BRANCHEMENT_H
#define PRIX_BRANCHEMENT_H

/* Include files */
#include "Ikaconnect_calcul_internal_types.h"
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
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
                      e_struct_T *costs_GREENALP);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (prix_branchement.h) */
