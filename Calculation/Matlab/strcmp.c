/*
 * strcmp.c
 *
 * Code generation for function 'strcmp'
 *
 */

/* Include files */
#include "strcmp.h"
#include "Ikaconnect_calcul_types.h"
#include <string.h>

/* Variable Definitions */
static const char cv[14] = {'S', 'T', 'R', 'A', 'S', 'B', 'O',
                            'U', 'R', 'G', 'E', 'L', 'E', 'C'};

/* Function Definitions */
boolean_T ab_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[8] = {'m', 'o', 'n', 'o', '3', 'k', 'V', 'A'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 8) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 8) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T b_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[12] = {'C', 'o', 'n', 's', 'o', 'm',
                                'm', 'a', 't', 'i', 'o', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 12) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 12) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T bb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[16] = {'p', 'u', 'b', 'l', 'i', 'c', 'S', 'o',
                                'u', 't', 'e', 'r', 'r', 'a', 'i', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 16) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 16) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T c_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[6] = {'E', 'N', 'E', 'D', 'I', 'S'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 6) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 6) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T cb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[20] = {'p', 'u', 'b', 'l', 'i', 'c', 'A',
                                'e', 'r', 'o', 's', 'o', 'u', 't',
                                'e', 'r', 'r', 'a', 'i', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 20) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 20) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T d_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[8] = {'G', 'R', 'E', 'E', 'N', 'A', 'L', 'P'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 8) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 8) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T db_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[15] = {'p', 'r', 'i', 'v', 'e', 'S', 'o', 'u',
                                't', 'e', 'r', 'r', 'a', 'i', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 15) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 15) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T e_strcmp(const char a[3])
{
  static const char b[3] = {'Z', 'F', 'A'};
  int ret;
  ret = memcmp(&a[0], &b[0], 3);
  return ret == 0;
}

boolean_T eb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[19] = {'p', 'r', 'i', 'v', 'e', 'A', 'e',
                                'r', 'o', 's', 'o', 'u', 't', 'e',
                                'r', 'r', 'a', 'i', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 19) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 19) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T f_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[7] = {'G', 'E', 'R', 'E', 'D', 'I', 'S'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 7) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 7) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T fb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[9] = {'m', 'o', 'n', 'o', '1', '2', 'k', 'V', 'A'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 9) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 9) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T g_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[8] = {'G', 'R', 'E', 'N', 'O', 'B', 'L', 'E'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 8) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 8) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T gb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[13] = {'c', 'o', 'm', 'p', 'l', 'e', 't',
                                'A', 'e', 'r', 'i', 'e', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 13) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 13) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T h_strcmp(const emxArray_char_T *a)
{
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 14) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 14) {
        if (a_data[kstr] != cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T hb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[12] = {'p', 'u', 'b', 'l', 'i', 'c',
                                'A', 'e', 'r', 'i', 'e', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 12) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 12) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T i_strcmp(const emxArray_char_T *b)
{
  static const char b_cv[6] = {'E', 'N', 'E', 'D', 'I', 'S'};
  const char *b_data;
  boolean_T b_bool;
  b_data = b->data;
  b_bool = false;
  if (b->size[1] == 6) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 6) {
        if (b_cv[kstr] != b_data[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T ib_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[11] = {'p', 'r', 'i', 'v', 'e', 'A',
                                'e', 'r', 'i', 'e', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 11) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 11) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T j_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[18] = {'c', 'o', 'm', 'p', 'l', 'e', 't', 'A', 'v',
                                'e', 'c', 'F', 'o', 'u', 'i', 'l', 'l', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 18) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 18) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T jb_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[3] = {'t', 'r', 'i'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 3) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 3) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T k_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[18] = {'c', 'o', 'm', 'p', 'l', 'e', 't', 'S', 'a',
                                'n', 's', 'F', 'o', 'u', 'i', 'l', 'l', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 18) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 18) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T kb_strcmp(const char a[3])
{
  static const char b[3] = {'Z', 'F', 'B'};
  int ret;
  ret = memcmp(&a[0], &b[0], 3);
  return ret == 0;
}

boolean_T l_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[21] = {'c', 'o', 'm', 'p', 'l', 'e', 't',
                                'A', 'e', 'r', 'o', 's', 'o', 'u',
                                't', 'e', 'r', 'r', 'a', 'i', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 21) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 21) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T m_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[17] = {'c', 'o', 'm', 'p', 'l', 'e', 't', 'S', 'o',
                                'u', 't', 'e', 'r', 'r', 'a', 'i', 'n'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 17) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 17) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T n_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[7] = {'c', 'o', 'l', 'o', 'n', 'n', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 7) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 7) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T o_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[12] = {'c', 'o', 'l', 'o', 'n', 'n',
                                'e', 'D', 'e', 'r', 'i', 'v'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 12) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 12) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T p_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[31] = {'p', 'u', 'b', 'l', 'i', 'c', 'S', 'o',
                                'u', 't', 'e', 'r', 'r', 'a', 'i', 'n',
                                'L', 'i', 'm', 'i', 't', 'e', 'P', 'r',
                                'o', 'p', 'r', 'i', 'e', 't', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 31) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 31) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T q_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[31] = {'p', 'u', 'b', 'l', 'i', 'c', 'S', 'o',
                                'u', 't', 'e', 'r', 'r', 'a', 'i', 'n',
                                '3', '0', 'm', 'D', 'o', 'm', 'a', 'i',
                                'n', 'e', 'P', 'r', 'i', 'v', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 31) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 31) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T r_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[35] = {'p', 'u', 'b', 'l', 'i', 'c', 'A', 'e', 'r',
                                'o', 's', 'o', 'u', 't', 'e', 'r', 'r', 'a',
                                'i', 'n', 'L', 'i', 'm', 'i', 't', 'e', 'P',
                                'r', 'o', 'p', 'r', 'i', 'e', 't', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 35) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 35) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T s_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[35] = {'p', 'u', 'b', 'l', 'i', 'c', 'A', 'e', 'r',
                                'o', 's', 'o', 'u', 't', 'e', 'r', 'r', 'a',
                                'i', 'n', '3', '0', 'm', 'D', 'o', 'm', 'a',
                                'i', 'n', 'e', 'P', 'r', 'i', 'v', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 35) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 35) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T t_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[7] = {'c', 'o', 'm', 'p', 'l', 'e', 't'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 7) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 7) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T u_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[13] = {'l', 'i', 'a', 'i', 's', 'o', 'n',
                                'P', 'u', 'b', 'l', 'i', 'c'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 13) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 13) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T v_strcmp(const emxArray_char_T *a)
{
  static const char b_cv[12] = {'l', 'i', 'a', 'i', 's', 'o',
                                'n', 'P', 'r', 'i', 'v', 'e'};
  const char *a_data;
  boolean_T b_bool;
  a_data = a->data;
  b_bool = false;
  if (a->size[1] == 12) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 12) {
        if (a_data[kstr] != b_cv[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T w_strcmp(const emxArray_char_T *b)
{
  static const char b_cv[7] = {'G', 'E', 'R', 'E', 'D', 'I', 'S'};
  const char *b_data;
  boolean_T b_bool;
  b_data = b->data;
  b_bool = false;
  if (b->size[1] == 7) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 7) {
        if (b_cv[kstr] != b_data[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T x_strcmp(const emxArray_char_T *b)
{
  static const char b_cv[8] = {'G', 'R', 'E', 'E', 'N', 'A', 'L', 'P'};
  const char *b_data;
  boolean_T b_bool;
  b_data = b->data;
  b_bool = false;
  if (b->size[1] == 8) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 8) {
        if (b_cv[kstr] != b_data[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

boolean_T y_strcmp(const emxArray_char_T *b)
{
  const char *b_data;
  boolean_T b_bool;
  b_data = b->data;
  b_bool = false;
  if (b->size[1] == 14) {
    int kstr;
    kstr = 0;
    int exitg1;
    do {
      exitg1 = 0;
      if (kstr < 14) {
        if (cv[kstr] != b_data[kstr]) {
          exitg1 = 1;
        } else {
          kstr++;
        }
      } else {
        b_bool = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }
  return b_bool;
}

/* End of code generation (strcmp.c) */
