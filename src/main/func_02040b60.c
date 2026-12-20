#pragma thumb on

void func_02040b60(int param_1,int param_2,int param_3,unsigned short param_4)

{
  ((int *)param_1)[25] = param_2 / 2;
  ((int *)param_1)[26] = param_3 / 2;
  { unsigned int flags=*(unsigned int *)(param_1+12)|1;
    *(unsigned short *)(param_1+20)=param_4;
    *(unsigned int *)(param_1+12)=flags; }
  return;
}
