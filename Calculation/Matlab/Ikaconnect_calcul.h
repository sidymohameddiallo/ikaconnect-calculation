/*
 * Ikaconnect_calcul.h
 *
 * Code generation for function 'Ikaconnect_calcul'
 *
 */

#ifndef IKACONNECT_CALCUL_H
#define IKACONNECT_CALCUL_H

/* Include files */
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
extern void Ikaconnect_calcul(
    const char grd_data[], const int grd_size[2], double puissance,
    boolean_T creationHTA, double Le, double Lb, double Lr, double Lhta,
    const char typeBranchement_data[], const int typeBranchement_size[2],
    const char commune_data[], const int commune_size[2], boolean_T tranchee,
    double zoneRaccordement, double s, double r, const char phases_data[],
    const int phases_size[2], const double type_creation[7],
    const double puissance_creation[7], boolean_T extension, double *c_total_HT,
    double *c_total_TTC, double *cbHT, double *cbTTC, double *ceHT,
    double *ceTTC, double *ce1HT, double *ce1TTC, char sur_devis_data[],
    int sur_devis_size[2]);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (Ikaconnect_calcul.h) */
