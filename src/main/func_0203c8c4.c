#pragma thumb on

extern int func_0205b01c();

void func_0203c8c4(int param_1,int param_2)

{
  func_0205b01c(param_1 + 0x10,param_2 + 0x14);
  ((unsigned int *)param_2)[3] = ((unsigned int)0xfffeffff) & ((unsigned int *)param_2)[3];
  return;
}
