/*
 * coutBranchementBT.h
 *
 * Code generation for function 'coutBranchementBT'
 *
 */

#ifndef COUTBRANCHEMENTBT_H
#define COUTBRANCHEMENTBT_H

/* Include files */
#include "Ikaconnect_calcul_types.h"
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
double coutBranchementBT(const emxArray_char_T *grd, double Lb,
                         const emxArray_char_T *typeBranchement,
                         const emxArray_char_T *commune, double s,
                         const emxArray_char_T *phases, double puissance,
                         double *cbTTC);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (coutBranchementBT.h) */
