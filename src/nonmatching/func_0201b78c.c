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

extern int func_0201ab0c();
extern int func_0201b60c();

void func_0201b78c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar3;
  int iVar4;
  uint uVar2;

  iVar4 = (int)*(short *)(param_1 + 2);
  func_0201b60c(param_4);
  if (9 < *(byte *)(param_4 + 5)) {
    return;
  }
  if (0x20 < iVar4) {
    iVar4 = 0x20;
  }
  func_0201ab0c(param_4,iVar4);
  bVar1 = *(byte *)(param_4 + 4);
  { if (uVar2 = (uint)bVar1, (int)uVar2 < iVar4) { do {
    *(char *)(param_4 + 4) = *(char *)(param_4 + 4) + '\x01';
    *(undefined1 *)(param_4 + uVar2 + 5) = 0;
    bVar1 = *(byte *)(param_4 + 4);
  } while (uVar2 = (uint)bVar1, (int)uVar2 < iVar4); } }
  *(short *)(param_4 + 2) = *(short *)(param_4 + 2) - (short)((uVar2 - 1) * 0x10000 >> 0x10);
  iVar4 = 0;
  if (*(char *)(param_4 + 4) == '\0') {
    return;
  }
  do {
    iVar3 = param_4 + iVar4;
    iVar4 = iVar4 + 1;
    *(char *)(iVar3 + 5) = *(char *)(iVar3 + 5) + '0';
  } while (iVar4 < (int)(uint)*(byte *)(param_4 + 4));
  return;
}
