#include "src/main/data_02072.h"
#pragma thumb on

extern int func_02031f8c();
extern int func_02032490();

unsigned short * func_02032430(unsigned int *param_1)

{
  *param_1 = ((unsigned int)((unsigned int)&data_02072260));
  func_02032490(param_1);
  func_02031f8c(param_1);
  return param_1;
}
