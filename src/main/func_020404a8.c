#pragma thumb on

void func_020404a8(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 < 0) {
    param_2 = 0;
  }
  ((short *)param_1)[53] = (short)param_2;
  iVar1 = (int)((short *)param_1)[52];
  if (param_3 <= ((short *)param_1)[52]) {
    iVar1 = param_3;
  }
  ((short *)param_1)[54] = (short)iVar1;
  return;
}
