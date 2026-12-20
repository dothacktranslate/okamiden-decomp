#pragma thumb on

void func_0202fc04(int param_1,unsigned short param_2,int param_3)

{
  if (param_3 != 0) {
    ((int *)param_1)[31] = param_3;
    ((unsigned int *)param_1)[32] = 0;
    ((unsigned short *)param_1)[67] = param_2;
    ((unsigned short *)param_1)[66] = *(unsigned short *)(((int *)param_1)[18] + 0xde);
    return;
  }
  *(unsigned short *)(((int *)param_1)[18] + 0xde) = param_2;
  return;
}
