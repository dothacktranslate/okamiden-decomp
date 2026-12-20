/* Count bytes up to the first NUL, excluding the terminator. */
int func_02018d9c(char *param_1)

{
  unsigned char cVar1;
  int iVar2;

  iVar2 = -1;
  do {
    cVar1 = *param_1;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return iVar2;
}
