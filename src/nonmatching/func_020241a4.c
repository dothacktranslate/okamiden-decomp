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

extern int func_02024130();
extern int func_02024504();
extern int func_02045d14();

undefined4 func_020241a4(register int param_1,undefined4 param_2,int param_3)

{
  int iVar5;
  undefined4 uVar4;
  int iVar3;
  undefined2 uVar2;
  undefined1 uVar1;

  if (param_3 != 0) {
    if (param_3 == 5) {
      func_02024130();
      return 1;
    }
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  if (!(iVar3 == 0)) {
    if (iVar3 != 1) {
      { if (!(iVar3 != 2)) {} else { {
        return 1;
      } } }
      iVar3 = (*(unsigned int *)0x020242a8);
      if (((*(uint *)(param_1 + 0x18) & 2) == 0) && (*(int *)(param_1 + 0x20) != 0)) {
        *(undefined1 *)(iVar3 + 0x90) = 0;
        return 1;
      }
      { int okm_condition = !!((iVar3 + 0x14 != 0)); if (okm_condition) okm_condition = !!(((*(uint *)(iVar3 + 0xbc) & 0x80) != 0)); if (okm_condition) { {
        *(uint *)(iVar3 + 0xbc) = *(uint *)(iVar3 + 0xbc) | 2;
        *(undefined4 *)(iVar3 + 0x3c) = 0x90;
        uVar1 = *(undefined1 *)(iVar3 + 0xde);
        *(undefined1 *)(iVar3 + 0xde) = 0;
        uVar2 = *(undefined2 *)(iVar3 + 0xdc);
        *(undefined2 *)(iVar3 + 0xdc) = 0;
        uVar4 = *(undefined4 *)(iVar3 + 0xd8);
        *(undefined4 *)(iVar3 + 0xd8) = 0;
        func_02024504(iVar3 + 0x14,uVar4,uVar2,uVar1,1,4);
        *(uint *)(iVar3 + 0xbc) = *(uint *)(iVar3 + 0xbc) & 0xffffff7f;
      } } }
      return 0;
    }
    { int okm_condition_x = !!(!((*(uint *)(param_1 + 0x18) & 4) == 0)); if (okm_condition_x) { {
      iVar3 = 0;
    } } else { {
      iVar3 = param_1 + 0x20;
    } } }
    iVar5 = *(int *)(param_1 + 0x30);
    func_02045d14((*(unsigned int *)0x020242a4),*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                 *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),iVar3,
                 param_1 + 0x34);
    uVar4 = 2;
  } else {
    if (*(int *)(*(int *)(param_1 + 0x30) + 0x10) == 0) {
      return 1;
    }
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  return 1;
}
