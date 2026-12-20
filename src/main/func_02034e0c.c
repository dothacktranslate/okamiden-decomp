#pragma thumb on

void func_02034e0c(int param_1,int param_2)

{
  unsigned int uVar1;

  ((char *)param_1)[160] = (char)param_2;
  if (!param_2) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x100000;
  }
  ((unsigned int *)param_1)[8] = uVar1;
  return;
}
