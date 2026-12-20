extern int func_02018d9c();
extern int func_02019064();
extern int func_02046204();
extern int func_0204626c();
extern int func_02046414();
extern int func_02046444();
extern int func_02046898();
extern int func_02046b4c();
extern int func_02046bc4();
extern int func_02046d10();

char * func_02047e18(unsigned int param_1,unsigned int param_2,char *param_3,unsigned int param_4)

{
  char *pcVar1;
  int iVar2;
  unsigned int uVar3;

  func_02046414();
  do {
    pcVar1 = (char *)func_02019064(param_3,0x2e);
    if (pcVar1 == (char *)0x0) {
      iVar2 = func_02018d9c(param_3);
      pcVar1 = param_3 + iVar2;
    }
    func_02046898(param_1,param_3,(int)pcVar1 - (int)param_3);
    func_02046b4c(param_1,0xfffffffe);
    iVar2 = func_02046444(param_1,0xffffffff);
    if (iVar2 == 0) {
      func_02046204(param_1,0xfffffffe);
      uVar3 = 1;
      if (*pcVar1 != '.') {
        uVar3 = param_4;
      }
      func_02046bc4(param_1,0,uVar3);
      func_02046898(param_1,param_3,(int)pcVar1 - (int)param_3);
      func_02046414(param_1,0xfffffffe);
      func_02046d10(param_1,0xfffffffc);
    }
    else {
      iVar2 = func_02046444(param_1,0xffffffff);
      if (iVar2 != 5) {
        func_02046204(param_1,0xfffffffd);
        return param_3;
      }
    }
    func_0204626c(param_1,0xfffffffe);
    param_3 = pcVar1 + 1;
  } while (*pcVar1 == '.');
  return (char *)0x0;
}
