#include "src/main/data_02072.h"
#pragma thumb on

typedef unsigned short undefined2;
typedef unsigned int undefined4;

extern int func_020314f0();
extern int func_02031f8c();

undefined2 * func_02031460(undefined4 *param_1)

{
  *param_1 = ((unsigned int)((unsigned int)&data_02072218));
  func_020314f0(param_1);
  func_02031f8c(param_1);
  return param_1;
}
