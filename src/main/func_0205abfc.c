#define CONCAT11(a,b) \
    ((((unsigned short)(a)) << 8) | ((unsigned char)(b)))

unsigned short func_0205abfc(int *param_1)

{
  unsigned char bVar1;
  unsigned short uVar2;

  bVar1 = *(unsigned char *)*param_1;
  uVar2 = (unsigned short)bVar1;
  if (!(((uVar2 < 0x81) || (0xa0 <= uVar2)) && (uVar2 < 0xe0))) {
    uVar2 = CONCAT11(bVar1,((unsigned char *)*param_1)[1]);
    *param_1 = *param_1 + 2;
  } else {
    *param_1 = *param_1 + 1;
  }
  return uVar2;
}
