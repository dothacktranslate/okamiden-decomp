extern int func_02015a9c();
extern int func_02015c38();

int func_02015cbc(int param_1,unsigned int param_2)

{
  int iVar1;

  iVar1 = func_02015c38();
  func_02015a9c(param_1 + iVar1,param_2);
  return param_1;
}
