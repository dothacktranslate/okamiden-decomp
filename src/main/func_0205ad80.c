/* Set bit 9 only for an in-range entry that already has bit 8 set. */
void func_0205ad80(int param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (param_2 < (int)(unsigned int)*(unsigned char *)(0x19 + param_1)) {
    if ((*(unsigned short *)((param_1 + param_2 * 2) + 0x1a) & 0x100) != 0) {
      *(unsigned short *)((0x1a + param_1) + param_2 * 2) = *(volatile unsigned short *)((param_1 + 0x1a) + param_2 * 2) | 0x200;
    }
    return;
  }
  return;
}
