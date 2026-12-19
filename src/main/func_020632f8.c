typedef unsigned int uint;
typedef unsigned short ushort;

int func_020632f8(int param_1)

{
  return (uint)*(ushort *)(param_1 + 0xc) == *(uint *)(param_1 + 4);
}
