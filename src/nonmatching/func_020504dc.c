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

extern int func_02046868();
extern int func_02047714();
extern int func_020478f8();
extern int func_02047988();
extern int func_02047aa8();
extern int func_020501a4();

int func_020504dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  uint local_20;
  int iVar6;
  int iVar5;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uStack_1c = param_4;
  {
      iVar5 = func_02047988(param_1,1,&local_20);
  }
  uVar2 = func_02047aa8(param_1,2,1);
  iVar1 = func_020501a4(uVar2,local_20);
  uVar2 = func_02047aa8(param_1,3,iVar1);
  uVar4 = func_020501a4(uVar2,local_20);
  if (iVar1 <= 0) {
    iVar1 = 1;
  }
  if (!(uVar4 > local_20)) {} else {
    uVar4 = local_20;
  }
  if (!(iVar1 <= (int)uVar4)) {} else {
    iVar6 = (uVar4 - iVar1) + 1;
    if (iVar1 + iVar6 <= (int)uVar4) {
      func_02047714(param_1,((unsigned int)0x020505bc));
    }
    func_020478f8(param_1,iVar6,((unsigned int)0x020505c0));
    iVar3 = 0;
    if (0 < iVar6) {
      do {
        func_02046868(param_1,*(undefined1 *)(iVar5 + iVar1 + iVar3 + -1));
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
    return iVar6;
  }
  return 0;
}
