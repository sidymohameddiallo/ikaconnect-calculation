/*
 * Ikaconnect_calcul.h
 *
 * Code generation for function 'Ikaconnect_calcul'
 *
 */

#ifndef IKACONNECT_CALCUL_H
#define IKACONNECT_CALCUL_H

/* Include files */
#include "Ikaconnect_calcul_types.h"
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
extern void
Ikaconnect_calcul(const emxArray_char_T *grd, double puissance,
                  boolean_T creationHTA, double Le, double Lb, double Lr,
                  double Lhta, const emxArray_char_T *typeBranchement,
                  const emxArray_char_T *commune, boolean_T tranchee,
                  const char zoneRaccordement[3], double s, double r,
                  const emxArray_char_T *phases, const double type_creation[7],
                  const double puissance_creation[7], boolean_T extension,
                  const emxArray_char_T *TypeRaccordement, double *c_total_HT,
                  double *c_total_TTC, double *cbHT, double *cbTTC,
                  double *ceHT, double *ceTTC, double *ce1HT, double *ce1TTC,
                  char sur_devis_data[], int sur_devis_size[2]);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (Ikaconnect_calcul.h) */
