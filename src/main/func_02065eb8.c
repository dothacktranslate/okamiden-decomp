typedef unsigned int undefined4;

extern int func_020561c4();
extern int func_02065eec();

int func_02065eb8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  func_020561c4(param_1 + 1,0xc);
  *param_1 = param_2;
  iVar1 = func_02065eec(param_1);
  return iVar1 != 0;
}
