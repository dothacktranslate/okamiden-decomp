#pragma thumb on

extern unsigned long long func_0201e96c();

unsigned int func_0206946c(unsigned int *param_1,unsigned int param_2,unsigned int param_3,unsigned int param_4)

{
  unsigned int uVar1;
  unsigned long long uVar2;

  uVar2 = func_0201e96c(*(unsigned int *)*param_1,((unsigned int *)*param_1)[1],0x1e,0);
  uVar2 = func_0201e96c((int)uVar2,(int)((unsigned long long)uVar2 >> 0x20),0x3c,0);
  uVar1 = func_0201e96c((int)uVar2,(int)((unsigned long long)uVar2 >> 0x20),0x3c,0);
  if ((int)((unsigned int)0x000003e7) < (int)uVar1) {
    uVar1 = ((unsigned int)0x000003e7);
  }
  return uVar1 & 0xffff;
}
