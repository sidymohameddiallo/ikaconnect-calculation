/*
 * coutBranchementBT.h
 *
 * Code generation for function 'coutBranchementBT'
 *
 */

#ifndef COUTBRANCHEMENTBT_H
#define COUTBRANCHEMENTBT_H

/* Include files */
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
double coutBranchementBT(const char grd_data[], const int grd_size[2],
                         double Lb, const char typeBranchement_data[],
                         const int typeBranchement_size[2],
                         const char commune_data[], const int commune_size[2],
                         double s, const char phases_data[],
                         const int phases_size[2], double puissance,
                         double *cbTTC);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (coutBranchementBT.h) */
