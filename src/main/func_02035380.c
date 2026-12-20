#include "src/main/api_0203.h"

extern int func_02035334();

void func_02035380(unsigned int param_1,int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  unsigned char auStack_10 [4];
  unsigned int uStack_c;

  uStack_c = param_4;
  uVar1 = func_02035334();
  func_02035870((int *)(auStack_10), (int *)(uVar1), (int *)(param_2 + 4));
  return;
}
