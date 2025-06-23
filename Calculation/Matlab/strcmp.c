/*
 * strcmp.c
 *
 * Code generation for function 'strcmp'
 *
 */

/* Include files */
#include "strcmp.h"
#include <string.h>

/* Variable Definitions */
static const char cv[14] = {'S', 'T', 'R', 'A', 'S', 'B', 'O',
                            'U', 'R', 'G', 'E', 'L', 'E', 'C'};

/* Function Definitions */
boolean_T ab_strcmp(const char b_data[], const int b_size[2])
{
  static const char b_cv[7] = {'G', 'E', 'R', 'E', 'D', 'I', 'S'};
  boolean_T b_bool;
  b_bool = false;
  if (b_size[1] == 7) {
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

boolean_T b_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[6] = {'E', 'N', 'E', 'D', 'I', 'S'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 6) {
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

boolean_T bb_strcmp(const char b_data[], const int b_size[2])
{
  static const char b_cv[8] = {'G', 'R', 'E', 'E', 'N', 'A', 'L', 'P'};
  boolean_T b_bool;
  b_bool = false;
  if (b_size[1] == 8) {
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

boolean_T c_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[8] = {'G', 'R', 'E', 'E', 'N', 'A', 'L', 'P'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 8) {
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

boolean_T cb_strcmp(const char b_data[], const int b_size[2])
{
  boolean_T b_bool;
  b_bool = false;
  if (b_size[1] == 14) {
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

boolean_T d_strcmp(const char a[3])
{
  static const char b[3] = {'Z', 'F', 'A'};
  int ret;
  ret = memcmp(&a[0], &b[0], 3);
  return ret == 0;
}

boolean_T db_strcmp(const char a[3])
{
  static const char b[3] = {'Z', 'F', 'B'};
  int ret;
  ret = memcmp(&a[0], &b[0], 3);
  return ret == 0;
}

boolean_T e_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[7] = {'G', 'E', 'R', 'E', 'D', 'I', 'S'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 7) {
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

boolean_T f_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[8] = {'G', 'R', 'E', 'N', 'O', 'B', 'L', 'E'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 8) {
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

boolean_T g_strcmp(const char a_data[], const int a_size[2])
{
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 14) {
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

boolean_T h_strcmp(const char b_data[], const int b_size[2])
{
  static const char b_cv[6] = {'E', 'N', 'E', 'D', 'I', 'S'};
  boolean_T b_bool;
  b_bool = false;
  if (b_size[1] == 6) {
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

boolean_T i_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[8] = {'m', 'o', 'n', 'o', '3', 'k', 'V', 'A'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 8) {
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

boolean_T j_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[17] = {'c', 'o', 'm', 'p', 'l', 'e', 't', 'S', 'o',
                                'u', 't', 'e', 'r', 'r', 'a', 'i', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 17) {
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

boolean_T k_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[21] = {'c', 'o', 'm', 'p', 'l', 'e', 't',
                                'A', 'e', 'r', 'o', 's', 'o', 'u',
                                't', 'e', 'r', 'r', 'a', 'i', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 21) {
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

boolean_T l_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[16] = {'p', 'u', 'b', 'l', 'i', 'c', 'S', 'o',
                                'u', 't', 'e', 'r', 'r', 'a', 'i', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 16) {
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

boolean_T m_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[20] = {'p', 'u', 'b', 'l', 'i', 'c', 'A',
                                'e', 'r', 'o', 's', 'o', 'u', 't',
                                'e', 'r', 'r', 'a', 'i', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 20) {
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

boolean_T n_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[15] = {'p', 'r', 'i', 'v', 'e', 'S', 'o', 'u',
                                't', 'e', 'r', 'r', 'a', 'i', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 15) {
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

boolean_T o_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[19] = {'p', 'r', 'i', 'v', 'e', 'A', 'e',
                                'r', 'o', 's', 'o', 'u', 't', 'e',
                                'r', 'r', 'a', 'i', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 19) {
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

boolean_T p_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[9] = {'m', 'o', 'n', 'o', '1', '2', 'k', 'V', 'A'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 9) {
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

boolean_T q_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[13] = {'c', 'o', 'm', 'p', 'l', 'e', 't',
                                'A', 'e', 'r', 'i', 'e', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 13) {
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

boolean_T r_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[12] = {'p', 'u', 'b', 'l', 'i', 'c',
                                'A', 'e', 'r', 'i', 'e', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 12) {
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

boolean_T s_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[11] = {'p', 'r', 'i', 'v', 'e', 'A',
                                'e', 'r', 'i', 'e', 'n'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 11) {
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

boolean_T t_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[3] = {'t', 'r', 'i'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 3) {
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

boolean_T u_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[7] = {'c', 'o', 'l', 'o', 'n', 'n', 'e'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 7) {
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

boolean_T v_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[12] = {'c', 'o', 'l', 'o', 'n', 'n',
                                'e', 'D', 'e', 'r', 'i', 'v'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 12) {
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

boolean_T w_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[13] = {'l', 'i', 'a', 'i', 's', 'o', 'n',
                                'P', 'u', 'b', 'l', 'i', 'c'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 13) {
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

boolean_T x_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[12] = {'l', 'i', 'a', 'i', 's', 'o',
                                'n', 'P', 'r', 'i', 'v', 'e'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 12) {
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

boolean_T y_strcmp(const char a_data[], const int a_size[2])
{
  static const char b_cv[7] = {'c', 'o', 'm', 'p', 'l', 'e', 't'};
  boolean_T b_bool;
  b_bool = false;
  if (a_size[1] == 7) {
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

/* End of code generation (strcmp.c) */
