/* Unlink the node, decrement the count and return the previous link through the first argument. */
void func_02035870(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_3;
  piVar1 = (int *)param_3[1];
  ((int **)iVar2)[1] = piVar1;
  *piVar1 = iVar2;
  *param_2 = *param_2 + -1;
  *param_3 = 0;
  param_3[1] = 0;
  *param_1 = iVar2;
  return;
}
