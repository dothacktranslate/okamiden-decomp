extern int func_02056208();
extern int func_02056388();
extern int func_02056640();

int func_02065d1c(unsigned int *param_1,int param_2,unsigned int param_3,unsigned int param_4,
                unsigned int param_5)

{
  int iVar1;
  unsigned int uVar2;

  iVar1 = func_02056640(*param_1,(param_2 + 0x1fU & 0xffffffe0) + 0x20,0x20);
  if (iVar1 != 0) {
    uVar2 = func_02056388(param_1 + 1,0);
    ((int *)iVar1)[2] = param_2;
    ((unsigned int *)iVar1)[3] = param_3;
    ((unsigned int *)iVar1)[4] = param_4;
    ((unsigned int *)iVar1)[5] = param_5;
    func_02056208(uVar2,iVar1);
    return iVar1 + 0x20;
  }
  return 0;
}
