#include "src/main/data_02078.h"

#pragma thumb on

typedef unsigned char undefined1;
typedef unsigned int undefined4;

extern int func_02032238();
extern int func_0203326c();
extern int func_01ff99b4();
extern int func_01ff9a0c();

undefined4
func_0203369c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 auStack_20 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_44 [24];
  undefined1 auStack_48 [4];
  undefined4 uVar3;
  int iVar2;
  int iVar1;

  uVar3 = (*(unsigned int *)((unsigned int)&data_02078d3c));
  func_01ff99b4(auStack_20);
  func_01ff99b4(auStack_2c);
  func_01ff99b4(auStack_44);
  func_01ff9a0c(auStack_20,*param_1,param_1[1],param_1[2]);
  func_01ff9a0c(auStack_2c,*param_2,param_2[1],param_2[2]);
  iVar2 = 0;
  if (0 < param_5) {
    do {
      iVar1 = func_02032238(uVar3,auStack_20,auStack_2c,auStack_48,((unsigned int)(0x0000ffffu)),
                           *(undefined4 *)(param_4 + iVar2 * 4));
      if (iVar1 != 0) {
        func_0203326c(param_3,auStack_48);
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_5);
  }
  return 0;
}
