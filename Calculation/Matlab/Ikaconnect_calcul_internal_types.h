/*
 * Ikaconnect_calcul_internal_types.h
 *
 * Code generation for function 'Ikaconnect_calcul'
 *
 */

#ifndef IKACONNECT_CALCUL_INTERNAL_TYPES_H
#define IKACONNECT_CALCUL_INTERNAL_TYPES_H

/* Include files */
#include "Ikaconnect_calcul_types.h"
#include "rtwtypes.h"

/* Type Definitions */
#ifndef typedef_struct_T
#define typedef_struct_T
typedef struct {
  double completSouterrain[2];
  double completAerosouterrain[2];
  double publicSouterrain[2];
  double publicAerosouterrain[2];
  double priveSouterrain[2];
  double priveAerosouterrain[2];
} struct_T;
#endif /* typedef_struct_T */

#ifndef typedef_b_struct_T
#define typedef_b_struct_T
typedef struct {
  double completSouterrain[2];
  double completAerosouterrain[2];
  double completAerien[2];
  double publicSouterrain[2];
  double publicAerosouterrain[2];
  double publicAerien[2];
  double priveSouterrain[2];
  double priveAerosouterrain[2];
  double priveAerien[2];
} b_struct_T;
#endif /* typedef_b_struct_T */

#ifndef typedef_c_struct_T
#define typedef_c_struct_T
typedef struct {
  struct_T mono3kVA;
  b_struct_T mono12kVA;
  b_struct_T tri;
  double completAvecFouille[2];
  double completSansFouille[2];
} c_struct_T;
#endif /* typedef_c_struct_T */

#ifndef typedef_d_struct_T
#define typedef_d_struct_T
typedef struct {
  double completAerosouterrain[2];
  double completSouterrain[2];
  double colonne[2];
  double colonneDeriv[2];
} d_struct_T;
#endif /* typedef_d_struct_T */

#ifndef typedef_e_struct_T
#define typedef_e_struct_T
typedef struct {
  d_struct_T GRENOBLE;
  d_struct_T AUTRE;
} e_struct_T;
#endif /* typedef_e_struct_T */

#endif
/* End of code generation (Ikaconnect_calcul_internal_types.h) */
