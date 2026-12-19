#include "src/main/data_02077.h"

typedef unsigned int undefined4;

typedef unsigned int uint;

extern int func_02000b64();
extern int func_02008e58();
extern int func_02012f40();
extern int func_02013150();
extern int func_02013348();

void func_02013b74(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;

  func_02000b64(((unsigned int)(0x02000bacu)));
  func_02012f40();
  uVar1 = func_02013150();
  if (param_1 != (param_1 & uVar1)) {
    func_02008e58();
  }
  func_02013348(((unsigned int)((unsigned int)&data_020778a0)),1,param_2,param_3);
  return;
}
