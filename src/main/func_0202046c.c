#pragma thumb off

unsigned char func_0202046c(int param_1)

{
  unsigned char bVar1;

  { { int okm_condition = (!(((unsigned char **)param_1)[2] == (unsigned char *)0x0)); if (okm_condition) { { {
    bVar1 = *((unsigned char **)param_1)[2] & 0x1f;
  } } } else { { {
    bVar1 = 0;
  } } } } }
  { unsigned int v41_ret = (unsigned int)(bVar1); return v41_ret; }
}
