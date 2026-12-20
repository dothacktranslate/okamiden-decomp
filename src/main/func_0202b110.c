#pragma thumb on

extern int func_020450dc();

void func_0202b110(int param_1,int param_2)

{
  if (param_2 != ((unsigned int)0x0000ffff)) {
    if ((((unsigned int *)param_1)[3] & 0x100) == 0) {
      ((short *)param_1)[8] = (short)param_2;
      return;
    }
    func_020450dc();
  }
  return;
}
