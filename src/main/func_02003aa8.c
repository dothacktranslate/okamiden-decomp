/* Locally recovered Ghidra pseudocode; not behaviorally verified. */
typedef unsigned char byte;
typedef signed char sbyte;
typedef unsigned char uchar;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned long ulong;
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned char undefined;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned int code();
typedef unsigned int size_t;
typedef int bool;
#ifndef true
#define true 1
#define false 0
#endif
#define DAT_02003acc ((volatile unsigned int *)(0x04000600u))


undefined4 func_02003aa8(uint *param_1)

{
  undefined4 uVar1;

  if (!((*DAT_02003acc & 1) == 0)) {
    uVar1 = 0xffffffff;
  } else {
    *param_1 = *DAT_02003acc & 2;
    uVar1 = 0;
  }
  return uVar1;
}
