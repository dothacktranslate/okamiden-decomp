typedef int code();

void func_0205c7e8(int param_1)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    ((void (*)(void *))((unsigned int *)param_1)[4])((void *)param_1);
  }
  ((unsigned int *)param_1)[2] = ((unsigned int *)param_1)[2] | 0x20;
  return;
}
