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

extern int func_0204e544();
extern int func_0204e55c();
extern int func_020539bc();
extern int func_02053a00();
extern int func_02053a58();

void func_02053cc0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = func_02053a00();
  { int okm_condition = !!(iVar4 + 1U < 0x3fffffff || iVar4 == 0x3ffffffe); if (okm_condition) { {
    uVar2 = func_0204e55c(*param_1,0,0,iVar4 << 2);
  } } else { {
    uVar2 = func_0204e544(*param_1);
  } } }
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(int *)(param_2 + 0x30) = iVar4;
  func_020539bc(param_1,uVar2,iVar4 << 2);
  iVar4 = func_02053a00(param_1);
  { { int okm_condition_x = !!(!(((unsigned int)0x15555555) < iVar4 + 1U)); if (okm_condition_x) { { {
    uVar2 = func_0204e55c(*param_1,0,0,iVar4 * 0xc);
  } } } else { { {
    uVar2 = func_0204e544(*param_1);
  } } } } }
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  *(int *)(param_2 + 0x38) = iVar4;
  iVar1 = 0;
  if (0 < iVar4) {
    do {
      iVar3 = iVar1 * 0xc;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_2 + 0x18) + iVar3) = 0;
    } while (iVar1 < iVar4);
  }
  iVar1 = 0;
  if (0 < iVar4) {
    do {
      iVar3 = iVar1 * 0xc;
      uVar2 = func_02053a58(param_1);
      *(undefined4 *)(*(int *)(param_2 + 0x18) + iVar3) = uVar2;
      uVar2 = func_02053a00(param_1);
      *(undefined4 *)(*(int *)(param_2 + 0x18) + iVar3 + 4) = uVar2;
      uVar2 = func_02053a00(param_1);
      iVar1 = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_2 + 0x18) + iVar3 + 8) = uVar2;
    } while (iVar1 < iVar4);
  }
  iVar4 = func_02053a00(param_1);
  if (iVar4 + 1U < 0x3fffffff || iVar4 == 0x3ffffffe) {
    uVar2 = func_0204e55c(*param_1,0,0,iVar4 << 2);
  }
  else {
    uVar2 = func_0204e544(*param_1);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(int *)(param_2 + 0x24) = iVar4;
  iVar1 = 0;
  if (0 < iVar4) {
    do {
      *(undefined4 *)(*(int *)(param_2 + 0x1c) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar4);
  }
  iVar1 = 0;
  if (0 < iVar4) {
    do {
      uVar2 = func_02053a58(param_1);
      *(undefined4 *)(*(int *)(param_2 + 0x1c) + iVar1 * 4) = uVar2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar4);
    return;
  }
  return;
}
