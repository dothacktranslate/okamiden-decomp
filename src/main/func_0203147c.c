#include "src/main/api_0203.h"

#include "src/main/calls_0203.h"

#include "src/main/data_02072.h"
#pragma thumb on

extern int func_02031f8c();

unsigned short * func_0203147c(unsigned int *param_1)

{
  *param_1 = ((unsigned int)((unsigned int)&data_02072218));
  func_020314f0(param_1);
  func_02031f8c(param_1);
  func_02032af0(param_1);
  return param_1;
}
