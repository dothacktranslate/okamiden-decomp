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

extern int func_0202e220();
extern int func_0202f144();

void func_0202d334(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = (*(int *)(param_1 + ((unsigned int)0x00000ac4)) << 4) >> 0x10;
  uVar1 = *(uint *)(*(int *)(param_1 + ((unsigned int)0x00000e54)) + 0x14);
  uVar4 = (uint)*(ushort *)(param_1 + ((unsigned int)0x00000e54) + 4);
  if (uVar4 < uVar1) {
    do {
      { int okm_condition = !!(!(*(int *)(param_1 + ((unsigned int)0x00000e54)) == 0)); if (okm_condition) { {
        puVar3 = (ushort *)(*(int *)(param_1 + ((unsigned int)0x00000e54)) + uVar4 * 0x18);
      } } else { {
        puVar3 = (ushort *)0x0;
      } } }
      if ((uVar6 == *puVar3) &&
         (iVar2 = func_0202e220(param_1,puVar3,uVar4,param_2,param_2,uVar1,param_4), iVar2 != 0)) {
        return;
      }
      if (uVar6 == puVar3[1]) {
        func_0202f144(param_1,puVar3,uVar4,param_2);
      }
      uVar4 = 1 + uVar4;
    } while (uVar4 < uVar1);
  }
  if (*(int *)(param_1 + ((unsigned int)0x00000ac4)) == *(int *)(param_1 + ((unsigned int)0x00000ac4) + 0xc)) {
    *(int *)(param_1 + ((unsigned int)0x00000ac4) + 0xc) = *(int *)(param_1 + ((unsigned int)0x00000ac4) + 4) + 0x1000;
    *(undefined1 *)(param_1 + ((unsigned int)0x00000bde)) = 0;
  }
  iVar2 = ((unsigned int)0x00000bdc);
  if ((param_2 == 0) && (*(char *)(param_1 + ((unsigned int)0x00000bdc)) != '\0')) {
    iVar5 = *(int *)((*(unsigned int *)0x0202d438) + 0xa4);
    if ((((*(char **)(iVar5 + 0x224) != (char *)0x0) && (**(char **)(iVar5 + 0x224) == '\0')) &&
        (*(short *)(param_1 + 0xe00) = *(short *)(param_1 + 0xe00) + 1,
        *(uint *)(param_1 + 0xe08) < (uint)*(ushort *)(param_1 + 0xe00))) &&
       (*(uint *)(param_1 + 0xe04) <= (uint)(*(int *)(param_1 + ((unsigned int)0x00000ac4)) >> 0xc))) {
      *(undefined1 *)(iVar5 + 0x288) = 1;
      *(undefined1 *)(iVar5 + 0x289) = 1;
      *(undefined1 *)(param_1 + iVar2) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + ((unsigned int)0x00000bdc)) = 0;
  }
  *(undefined2 *)(param_1 + ((unsigned int)0x00000e58)) = 0;
  return;
}
