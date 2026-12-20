#pragma thumb on

void func_02040b80(int param_1)

{
  ((unsigned short *)param_1)[9] = 0xd;
  ((short *)param_1)[10] = (short)((unsigned int)0x00007fff);
  ((unsigned short *)param_1)[8] = 0x20;
  return;
}
