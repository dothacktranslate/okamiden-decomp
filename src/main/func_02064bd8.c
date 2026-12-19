#include "src/main/data_0207d.h"

typedef unsigned char undefined1;
typedef unsigned int undefined4;

extern int func_02056310();
extern int func_020649c0();
extern int func_02064a10();

void func_02064bd8(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    func_02056310(iVar1,param_1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  func_02056310(((unsigned int)((unsigned int)&data_0207d048)),param_1);
  *(undefined1 *)(param_1 + 0x3d) = param_2;
  if (iVar1 != 0) {
    func_020649c0(iVar1,param_1);
  }
  func_02064a10(param_1);
  return;
}
