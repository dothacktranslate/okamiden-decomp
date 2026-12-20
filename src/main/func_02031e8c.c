#include "src/main/data_02072.h"

extern int func_02031fac();
extern int func_01ff99b4();

unsigned int * func_02031e8c(unsigned int *param_1)

{
  *param_1 = ((unsigned int)((unsigned int)&data_0207223c));
  func_01ff99b4(param_1 + 3);
  func_01ff99b4(param_1 + 6);
  func_01ff99b4(param_1 + 9);
  func_01ff99b4(param_1 + 0xc);
  func_01ff99b4(param_1 + 0xf);
  func_01ff99b4(param_1 + 0x12);
  func_02031fac(param_1);
  return param_1;
}
