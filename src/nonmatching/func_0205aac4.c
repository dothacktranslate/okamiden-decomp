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

void func_0205aac4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;

  uVar3 = ((unsigned int)0x0205ab94);
  uVar2 = ((unsigned int)0x0205ab90);
  uVar1 = ((unsigned int)0x46494e46);
  iVar5 = 0;
  puVar4 = (uint *)(param_1 + (uint)*(ushort *)(param_1 + 0xc));
  if (*(short *)(param_1 + 0xe) == 0) {
    return;
  }
  do {
    uVar6 = *puVar4;
    if (uVar3 < uVar6) {
      { if (!(uVar6 < uVar2 || uVar6 == uVar2)) { if (uVar6 == uVar1) {
        puVar4[4] = puVar4[4] + param_1;
        if (puVar4[5] != 0) {
          puVar4[5] = puVar4[5] + param_1;
        }
        if (puVar4[6] != 0) {
          puVar4[6] = puVar4[6] + param_1;
        }
      } } else { {
        if ((uVar6 == uVar2) && (puVar4[3] != 0)) {
          puVar4[3] = puVar4[3] + param_1;
        }
      } } }
    }
    else { if (!((uVar3 <= uVar6) && (puVar4[4] != 0))) {} else { {
      puVar4[4] = puVar4[4] + param_1;
    } } }
    iVar5 = iVar5 + 1;
    puVar4 = (uint *)((int)puVar4 + puVar4[1]);
  } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xe));
  return;
}
