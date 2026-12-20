#pragma thumb on

extern int func_02039564();

void func_020419a8(int param_1)

{
  if (((int *)param_1)[120] != -1) {
    func_02039564(param_1 + 0x10);
  }
  ((unsigned int *)param_1)[119] = 0;
  ((unsigned int *)param_1)[120] = 0xffffffff;
  return;
}
