unsigned int func_02037c20(int param_1,unsigned short param_2)

{
  if (0 < ((int *)param_1)[381]) {
    *(unsigned short *)(param_1 + (((int *)param_1)[381] + -1) * 2 + 0x5d4) = param_2;
    return 1;
  }
  return 0;
}
