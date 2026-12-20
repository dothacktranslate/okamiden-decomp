#ifndef true
#define true 1
#endif

extern int WaitByLoop();
extern int func_020068c0();
extern int func_02006978();
extern int func_02008b6c();
extern int func_02008b80();

void func_020147f4(unsigned int param_1,unsigned int *param_2)

{
  unsigned int uVar1;
  unsigned int uVar2;
  int iVar3;

  uVar1 = ((unsigned int)(0x02ffffe8u));
  while( true ) {
    uVar2 = func_02008b6c();
    param_2[1] = uVar2;
    uVar2 = func_02006978(uVar1);
    *param_2 = uVar2 & 0x40;
    if ((uVar2 & 0x40) != 0) {
      return;
    }
    iVar3 = func_020068c0(param_1);
    if (iVar3 == 0) break;
    func_02008b80(param_2[1]);
    WaitByLoop(1);
  }
  return;
}
