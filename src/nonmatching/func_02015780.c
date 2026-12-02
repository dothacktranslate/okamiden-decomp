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

void func_02015780(uint *param_1)

{
  uint uVar5;
  uint uVar2;
  uint uVar4;
  uint uVar6;
  uint uVar9;
  uint *puVar1;
  uint *puVar8;
  uint local_68 [16];
  int iVar10;
  uint uVar3;
  uint uVar7;
  uint uVar11;

  puVar1 = local_68;
  uVar3 = param_1[5];
  uVar2 = param_1[6];
  uVar6 = param_1[7];
  uVar7 = param_1[8];
  puVar8 = param_1 + 9;
  iVar10 = 0x10;
  while(true != 0) {
    *puVar1 = (uVar3 ^ (uVar3 >> 0x10 | uVar3 << 0x10)) >> 0xffff00ff & 8 ^
              (uVar3 >> 8 | uVar3 << 0x18);
    puVar1[1] = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^
                (uVar2 >> (uVar2 | 8) << 0x18);
    puVar1[2] = (uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) >> 8 & 0xffff00ff ^
                (uVar6 >> (uVar6 | 8) << 0x18);
    puVar1[3] = (uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) >> 8 & 0xffff00ff ^
                (uVar7 >> 8 | uVar7 << 0x18);
    puVar1 = puVar1 + 4;
    iVar10 = iVar10 + -4;
    if (iVar10 == 0) break;
    uVar3 = *puVar8;
    uVar2 = puVar8[1];
    uVar6 = puVar8[2];
    uVar7 = puVar8[3];
    puVar8 = puVar8 + 4;
  }
  uVar11 = 0;
  uVar2 = *param_1;
  uVar6 = param_1[1];
  uVar3 = param_1[2];
  uVar7 = param_1[3];
  uVar5 = param_1[4];
  do {
    uVar9 = uVar7;
    uVar7 = uVar3;
    uVar4 = uVar2;
    uVar2 = (uVar6 & uVar7 | ~uVar6 & uVar9) + ((unsigned int)0x02015770) + uVar5 + local_68[uVar11 & 0xf] +
            (uVar4 >> 0x1b | uVar4 << 5);
    uVar3 = uVar6 >> 2 | uVar6 << 0x1e;
    uVar11 = uVar11 + 1;
    uVar6 = uVar4;
    uVar5 = uVar9;
  } while (uVar11 != 0x10);
  do {
    uVar5 = uVar7;
    uVar7 = uVar3;
    uVar6 = uVar2;
    uVar3 = local_68[uVar11 - 0x10 & 0xf] ^ local_68[uVar11 - 0xe & 0xf] ^
            local_68[uVar11 - 8 & 0xf] ^ local_68[uVar11 - 3 & 0xf];
    local_68[uVar11 & 0xf] = uVar3 >> 0x1f | uVar3 << 1;
    uVar2 = (uVar4 & uVar7 | ~uVar4 & uVar5) + ((unsigned int)0x02015770) + uVar9 + local_68[uVar11 & 0xf] +
            (uVar6 >> 0x1b | uVar6 << 5);
    uVar3 = uVar4 >> 2 | uVar4 << 0x1e;
    uVar11 = uVar11 + 1;
    uVar4 = uVar6;
    uVar9 = uVar5;
  } while (uVar11 != 0x14);
  uVar11 = 0x14;
  do {
    uVar9 = uVar7;
    uVar7 = uVar3;
    uVar4 = uVar2;
    uVar3 = local_68[uVar11 - 0x10 & 0xf] ^ local_68[uVar11 - 0xe & 0xf] ^
            local_68[uVar11 - 8 & 0xf] ^ local_68[uVar11 - 3 & 0xf];
    local_68[uVar11 & 0xf] = uVar3 >> 0x1f | uVar3 << 1;
    uVar2 = (uVar6 ^ uVar7 ^ uVar9) + ((unsigned int)0x02015774) + uVar5 + local_68[uVar11 & 0xf] +
            (uVar4 >> 0x1b | uVar4 << 5);
    uVar3 = uVar6 >> 2 | uVar6 << 0x1e;
    uVar11 = uVar11 + 1;
    uVar6 = uVar4;
    uVar5 = uVar9;
  } while (uVar11 != 0x28);
  uVar6 = 0x28;
  do {
    uVar11 = uVar7;
    uVar7 = uVar3;
    uVar5 = uVar2;
    uVar3 = local_68[uVar6 - 0x10 & 0xf] ^ local_68[uVar6 - 0xe & 0xf] ^ local_68[uVar6 - 8 & 0xf] ^
            local_68[uVar6 - 3 & 0xf];
    local_68[uVar6 & 0xf] = uVar3 >> 0x1f | uVar3 << 1;
    uVar2 = (uVar4 & (uVar7 | uVar11) | uVar7 & uVar11) + ((unsigned int)0x02015778) + uVar9 +
            local_68[uVar6 & 0xf] + (uVar5 >> 0x1b | uVar5 << 5);
    uVar3 = uVar4 >> 2 | uVar4 << 0x1e;
    uVar6 = uVar6 + 1;
    uVar4 = uVar5;
    uVar9 = uVar11;
  } while (uVar6 != 0x3c);
  uVar6 = 0x3c;
  do {
    uVar9 = uVar7;
    uVar7 = uVar3;
    uVar4 = uVar2;
    uVar3 = local_68[uVar6 - 0x10 & 0xf] ^ local_68[uVar6 - 0xe & 0xf] ^ local_68[uVar6 - 8 & 0xf] ^
            local_68[uVar6 - 3 & 0xf];
    local_68[uVar6 & 0xf] = uVar3 >> 0x1f | uVar3 << 1;
    uVar2 = (uVar5 ^ uVar7 ^ uVar9) + ((unsigned int)0x0201577c) + (local_68 + uVar11)[uVar6 & 0xf] +
            (uVar4 >> 0x1b | uVar4 << 5);
    uVar3 = uVar5 >> 2 | uVar5 << 0x1e;
    uVar6 = uVar6 + 1;
    uVar5 = uVar4;
    uVar11 = uVar9;
  } while (uVar6 != 0x50);
  *param_1 = *param_1 + uVar2;
  param_1[1] = param_1[1] + uVar4;
  param_1[2] = param_1[2] + uVar3;
  param_1[3] = param_1[3] + uVar7;
  param_1[4] = param_1[4] + uVar9;
  return;
}
