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
#define DAT_020513d4 ((volatile unsigned int *)0x020513d4U)



extern int func_020511f4(unsigned int, int);
void func_020513c8(undefined4 param_1)

{
    func_020511f4((unsigned int)((unsigned int)(param_1)), (int)((unsigned int)(0u)));
    return;
}
