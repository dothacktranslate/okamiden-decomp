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

extern int func_02007804();
extern int func_0200a734();
extern int func_0200a748();

void func_0200b040(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  func_0200a734();
  iVar4 = (param_2 + param_1) * 8;
  iVar3 = *(int *)(iVar4 + 0x18);
  if (iVar3 != 0) {
    if (param_3 == iVar3) {
      func_0200a748();
      return;
    }
    iVar1 = *(unsigned short *)(iVar3 + 0x18);
    iVar5 = (param_1 + 0x18) + param_2 * 8;
    if (iVar5 == *(int *)(iVar3 + 0x18)) {
      uVar2 = 0x3c;
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar4 + 0x1c);
      iVar3 = *(int *)(iVar4 + 0x18);
    }
    else {
      do {
        iVar3 = iVar1;
        if (iVar3 == 0) break;
        iVar1 = *(int *)(iVar3 + 4);
      } while (iVar5 != *(int *)(iVar3 + 4));
      uVar2 = 8;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + param_2 * 8 + 0x1c);
    }
    func_02007804(iVar3,uVar2);
  }
  uVar2 = *(undefined4 *)(param_3 + 0x18);
  *(int *)(param_3 + 0x18) = param_1 + 0x18 + param_2 * 8;
  iVar3 = param_1 + param_2 * 8;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  *(int *)(iVar3 + 0x18) = param_3;
  func_0200a748();
  func_02007804(param_1,0x3c);
  func_02007804(param_3,0x3c);
  return;
}
