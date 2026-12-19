#pragma thumb off
typedef unsigned int undefined4;

extern int func_0204ae84();

int func_0204b490(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = func_0204ae84(param_1,*(undefined4 *)(param_1 + 0x2c),0xff,param_4);
  return iVar1 != 0;
}
