#pragma thumb off

typedef int code();

extern int func_02008b98();
extern int func_02008bac();
extern int func_02008b98();
extern int func_02008bac();
extern int func_02009f98();
extern int func_02008b6c();
extern int func_02008b80();

int func_02006818(unsigned int param_1,int param_2,code *param_3,int param_4)

{
  unsigned int uVar1;
  int iVar2;

  if (!param_4) {
    uVar1 = func_02008b6c();
  }
  else {
    uVar1 = func_02008b98();
  }
  iVar2 = func_02009f98(param_1,param_2);
  if (!iVar2) {
    if (param_3 != (code *)0x0) {
      (*param_3)();
    }
    ((short *)param_2)[2] = (short)param_1;
  }
  if (param_4) {
    func_02008bac(uVar1);
  } else {
    func_02008b80(uVar1);
  }
  return iVar2;
}
