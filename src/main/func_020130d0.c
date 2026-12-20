#include "src/main/data_02077.h"

extern int func_02007050();
extern int func_02008b6c();
extern int func_02008b80();
extern int func_02008e58();

void func_020130d0(int param_1,int param_2)

{
  int iVar1;
  unsigned int uVar2;
  int iVar3;

  iVar1 = ((unsigned int)((unsigned int)&data_020778a0));
  uVar2 = func_02008b6c();
  if (!((((int *)iVar1)[5] == param_1) && (((int *)iVar1)[6] != 0))) {
    func_02008e58();
  } else {
    if (((int *)iVar1)[9] != param_2) {
      func_02008e58();
    }
    iVar3 = ((int *)iVar1)[6] + -1;
    ((int *)iVar1)[6] = iVar3;
    if (!iVar3) {
      ((unsigned int *)iVar1)[5] = 0xfffffffd;
      ((unsigned int *)iVar1)[9] = 0;
      func_02007050(iVar1 + 0x1c);
    }
  }
  func_02008b80(uVar2);
  return;
}
