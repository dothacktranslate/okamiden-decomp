extern int func_02018d9c();
extern int func_02046830();
extern int func_02046898();

void func_020468f0(unsigned int param_1,int param_2)

{
  unsigned int uVar1;

  if (param_2 == 0) {
    func_02046830();
    return;
  }
  uVar1 = func_02018d9c(param_2);
  func_02046898(param_1,param_2,uVar1);
  return;
}
