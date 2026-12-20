#include "src/main/api_02018.h"
#include "src/main/api_0204.h"

extern int func_02046830();

void func_020468f0(unsigned int param_1,int param_2)

{
  unsigned int uVar1;

  if (param_2 == 0) {
    func_02046830();
    return;
  }
  uVar1 = func_02018d9c((char *)(param_2));
  func_02046898(param_1,param_2,uVar1);
  return;
}
