/*
 * coutExtensionHTA.h
 *
 * Code generation for function 'coutExtensionHTA'
 *
 */

#ifndef COUTEXTENSIONHTA_H
#define COUTEXTENSIONHTA_H

/* Include files */
#include "rtwtypes.h"
#include <stddef.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Function Declarations */
double coutExtensionHTA(double puissance, double Le, double Lr, double Lhta,
                        const char zoneRaccordement[3], double r,
                        const double choixUtilisateur[7],
                        const double puissancePoste[7], double *ce1TTC);

#ifdef __cplusplus
}
#endif

#endif
/* End of code generation (coutExtensionHTA.h) */
