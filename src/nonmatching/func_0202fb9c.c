#pragma thumb on

typedef unsigned char undefined;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;

typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
typedef signed char sbyte;
typedef unsigned char byte;

typedef long long longlong;
typedef unsigned long long ulonglong;

typedef int bool;

#ifndef true
#define true 1
#endif

#ifndef false
#define false 0
#endif

typedef int code();

extern int LZCOUNT();

#define CONCAT11(a,b) \
    ((((unsigned int)(a) & 0xffU) << 8) | \
     ((unsigned int)(b) & 0xffU))

#define CONCAT12(a,b) \
    ((((unsigned int)(a) & 0xffU) << 16) | \
     ((unsigned int)(b) & 0xffffU))

#define CONCAT13(a,b) \
    ((((unsigned int)(a) & 0xffU) << 24) | \
     ((unsigned int)(b) & 0xffffffU))

#define CONCAT14(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 32) | \
     ((unsigned long long)(b) & 0xffffffffULL))

#define CONCAT15(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 40) | \
     ((unsigned long long)(b) & 0xffffffffffULL))

#define CONCAT16(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 48) | \
     ((unsigned long long)(b) & 0xffffffffffffULL))

#define CONCAT17(a,b) \
    ((((unsigned long long)(a) & 0xffULL) << 56) | \
     ((unsigned long long)(b) & 0xffffffffffffffULL))

#define CONCAT21(a,b) \
    ((((unsigned int)(a) & 0xffffU) << 8) | \
     ((unsigned int)(b) & 0xffU))

#define CONCAT22(a,b) \
    ((((unsigned int)(a) & 0xffffU) << 16) | \
     ((unsigned int)(b) & 0xffffU))

#define CONCAT31(a,b) \
    ((((unsigned int)(a) & 0xffffffU) << 8) | \
     ((unsigned int)(b) & 0xffU))

#define CONCAT44(a,b) \
    ((((unsigned long long)(a)) << 32) | \
     ((unsigned int)(b)))

#define CARRY4(a,b) \
    ((uint)(a) > (uint)(0xffffffffU - (uint)(b)))

#define SCARRY4(a,b) \
    ((((int)(a) < 0) == ((int)(b) < 0)) && \
     (((int)((uint)(a) + (uint)(b)) < 0) != \
      ((int)(a) < 0)))

#define SBORROW4(a,b) \
    ((((int)(a) < 0) != ((int)(b) < 0)) && \
     (((int)((uint)(a) - (uint)(b)) < 0) != \
      ((int)(a) < 0)))

extern int func_0201ebe0();

void func_0202fb9c(int param_1)

{
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar1;

  uVar2 = *(uint *)(param_1 + 0x88);
  { int okm_condition = !!((uVar2 != 0) && (uVar3 = *(uint *)(param_1 + 0x8c), uVar2 >= uVar3)); { if (!(okm_condition)) {} else { { {
    iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0xa8) + (uint)*(ushort *)(param_1 + 0x98) * 0x48;
    uVar1 = func_0201ebe0(*(int *)(param_1 + 0x94) * (uVar2 - uVar3) +
                         *(int *)(param_1 + 0x90) * uVar3);
    *(undefined4 *)(iVar4 + 0x1c) = uVar1;
    *(undefined4 *)(iVar4 + 0x18) = uVar1;
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    uVar2 = *(int *)(param_1 + 0x8c) + 1;
    *(uint *)(param_1 + 0x8c) = uVar2;
    { { int okm_condition_x = !!(!(*(uint *)(param_1 + 0x88) < uVar2)); if (((okm_condition_x) != 0)) { {} } else { { {
      *(undefined4 *)(param_1 + 0x88) = 0;
    } } } } }
  } } } } }
  return;
}
