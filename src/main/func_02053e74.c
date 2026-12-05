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

extern int func_0204b490();
extern int func_0204bdc4();
extern int func_0204cff8();
extern int func_020539b8();
extern int func_020539e8();
extern int func_02053a00();
extern int func_02053a58();
extern int func_02053ab4();
extern int func_02053b10();
extern int func_02053cc0();


extern unsigned char data_02074e10[];
extern unsigned char data_02074e20[];
int func_02053e74(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  *(unsigned short *)(*param_1 + 0x34) = *(unsigned short *)(*param_1 + 0x34) + 1;
  if (200 < *(ushort *)(*param_1 + 0x34)) {
    func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074e10)));
  }
  iVar2 = func_0204cff8(*param_1);
  piVar5 = *(int **)(*param_1 + 8);
  *piVar5 = iVar2;
  piVar5[1] = 9;
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 8) <= 8) {
    func_0204bdc4(iVar3,1);
  }
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 8;
  iVar3 = func_02053a58(param_1);
  *(int *)(iVar2 + 0x20) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x20) = param_2;
  }
  uVar4 = func_02053a00(param_1);
  *(undefined4 *)(iVar2 + 0x3c) = uVar4;
  uVar4 = func_02053a00(param_1);
  *(undefined4 *)(iVar2 + 0x40) = uVar4;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x48) = uVar1;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x49) = uVar1;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x4a) = uVar1;
  uVar1 = func_020539e8(param_1);
  *(undefined1 *)(iVar2 + 0x4b) = uVar1;
  func_02053ab4(param_1,iVar2);
  func_02053b10(param_1,iVar2);
  func_02053cc0(param_1,iVar2);
  iVar3 = func_0204b490(iVar2);
  if (iVar3 == 0) {
    func_020539b8(param_1,((unsigned int)((unsigned int)&data_02074e20)));
  }
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -8;
  *(unsigned short *)(*param_1 + 0x34) = *(unsigned short *)(*param_1 + 0x34) + -1;
  return iVar2;
}
