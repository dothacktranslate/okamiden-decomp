typedef int code();

void func_0205c7c0(int *param_1)

{
  if ((code *)param_1[3] != (code *)0x0) {
    ((void (*)(void *))param_1[3])((void *)param_1);
  }
  *param_1 = *param_1 + 1;
  return;
}
