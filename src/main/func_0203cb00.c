#pragma thumb on

extern int func_0205b430();
extern int func_0205b5d0();
extern int func_0205b788();
extern int func_0205b948();

unsigned int func_0203cb00(int param_1,unsigned int param_2,int param_3,int param_4)

{
  unsigned int uVar1;
  unsigned int uVar2;

  uVar2 = 1;
  uVar1 = ((unsigned int *)param_1)[5];
  if (param_4 != 0) {
    func_0205b5d0(uVar1);
    func_0205b948(uVar1);
  }
  if (param_3 != 0) {
    uVar2 = func_0205b430(uVar1,param_2);
    func_0205b788(uVar1,param_2);
  }
  return uVar2;
}
