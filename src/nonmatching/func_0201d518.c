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

longlong func_0201d518(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar9;
  bool bVar10;
  uint uVar2;
  uint uVar7;
  uint uVar6;
  uint uVar5;
  uint uVar4;
  uint uVar3;
  uint uVar8;
  byte bVar1;

  if ((int)(param_2 ^ param_4) < 0) {
    param_4 = param_4 ^ 0x80000000;
    uVar7 = param_1 - param_3;
    if (param_4 >= param_2) { if ((uint)(param_3 <= param_1) <= param_2 - param_4) {
      uVar8 = param_2 - (param_4 + (param_3 > param_1)) ^ 0x80000000;
      bVar10 = CARRY4(param_3,uVar7);
      param_3 = param_3 + uVar7;
      param_4 = (uVar8 + param_4) + (uint)bVar10;
      bVar10 = param_1 < uVar7;
      param_1 = param_1 - uVar7;
      param_2 = param_2 - (uVar8 + bVar10);
    } }
    uVar8 = param_2 >> 0x14;
    param_2 = param_2 << 0xb;
    uVar6 = param_1 >> 0x15;
    uVar3 = param_2 | 0x80000000 | uVar6;
    uVar7 = param_1 * 0x800;
    if (uVar8 * 0x200000 == 0 || uVar8 * 0x200000 == -0x200000) {
      uVar2 = 0x80000000;
      if (uVar8 < 0x800) {
        uVar2 = 0;
      }
      if ((uVar8 & 0xfffff7ff) != 0) {
        if (uVar7 != 0) {
          return 0x7fffffffffffffff;
        } else if (((param_2 & 0x7fffffff) != 0 || uVar6 != 0)) {
          return 0x7fffffffffffffff;
        }
        iVar9 = (param_4 >> 0x14) * 0x200000;
        if ((iVar9 != 0) && (iVar9 == -0x200000)) {
          if ((param_3 & 0x1fffff) != 0 || ((param_4 & 0xfffff) != 0 || param_3 >> 0x15 != 0)) {
            return 0x7fffffffffffffff;
          }
          return 0x7fffffffffffffff;
        }
        goto LAB_0201dbb0;
      }
      if (uVar7 == 0 && ((param_2 & 0x7fffffff) == 0 && uVar6 == 0)) {
        iVar9 = (param_4 >> 0x14) * 0x200000;
        if (iVar9 == 0) {
          if (param_3 << 0xb == 0 && ((param_4 << 0xb & 0x7fffffff) == 0 && param_3 >> 0x15 == 0)) {
            return 0;
          }
        }
        else if (iVar9 == -0x200000) {
          if (param_3 << 0xb != 0 || ((param_4 << 0xb & 0x7fffffff) != 0 || param_3 >> 0x15 != 0)) {
            return 0x7fffffffffffffff;
          }
          goto LAB_0201dbb0;
        }
        return CONCAT44(param_4,param_3);
      }
      uVar8 = 1;
      {
          uVar3 = param_2 & 0x7fffffff | uVar6;
      }
      uVar4 = param_4 << 0xb | param_3 >> 0x15;
      iVar9 = (param_4 >> 0x14) * 0x200000;
      uVar6 = param_4 >> 0x14 & 0x7ff | uVar2 >> 0x14;
      if (iVar9 == 0 || iVar9 == -0x200000) goto LAB_0201dac4;
      uVar4 = uVar4 | 0x80000000;
      uVar8 = uVar2 >> 0x14 | 1;
    }
    else {
      uVar6 = param_4 >> 0x14;
      uVar4 = param_4 << 0xb | 0x80000000 | param_3 >> 0x15;
      if ((uVar6 & 0x7ff) == 0) {
LAB_0201dac4:
        if (uVar6 < 0x800) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x80000000;
        }
        uVar8 = uVar8 & 0xfffff7ff;
        if ((uVar6 & 0xfffff7ff) != 0) {
          if (param_3 << 0xb != 0 || (uVar4 & 0x7fffffff) != 0) {
            return 0x7fffffffffffffff;
          }
LAB_0201dbb0:
          return (ulonglong)(uVar2 | ((unsigned int)0x0201dbf8)) << 0x20;
        }
        if (param_3 << 0xb == 0 && (uVar4 & 0x7fffffff) == 0) {
          if (-1 < (int)uVar3) {
            uVar8 = uVar8 - 1;
          }
          return CONCAT44(uVar2 | (uVar3 & 0x7fffffff) >> 0xb | uVar8 << 0x14,
                          param_1 & 0x1fffff | uVar3 << 0x15);
        }
        uVar4 = uVar4 & 0x7fffffff;
        uVar8 = uVar8 | uVar2 >> 0x14;
        uVar6 = uVar2 >> 0x14 | 1;
      }
    }
    uVar2 = param_3 * 0x800;
    uVar6 = uVar8 - uVar6;
    if (uVar6 == 0) {
      uVar6 = uVar7 + param_3 * -0x800;
      uVar3 = uVar3 - (uVar4 + (uVar7 < uVar2));
      if (uVar3 == 0 && uVar6 == 0) {
        return 0;
      }
      uVar7 = (uVar8 & 0x800) << 0x14;
      uVar8 = uVar8 & 0xfffff7ff;
      if ((int)uVar3 < 0) {
        if (-1 < (int)uVar3) {
          uVar8 = uVar8 - 1;
        }
        goto LAB_0201d9e8;
      }
      uVar2 = uVar6;
      if (uVar3 == 0) {
        uVar8 = uVar8 - 0x20;
        uVar2 = 0;
        uVar3 = uVar6;
        if (-1 < (int)uVar6) goto LAB_0201d990;
      }
      else {
LAB_0201d990:
        uVar6 = 0x20 - LZCOUNT(uVar3);
        uVar3 = uVar3 << LZCOUNT(uVar3) | uVar2 >> (uVar6 & 0xff);
        uVar6 = 0x20 - uVar6;
        uVar2 = uVar2 << (uVar6 & 0xff);
        uVar8 = uVar8 - uVar6;
      }
      uVar6 = uVar2;
      if ((int)uVar8 < 1) {
        uVar4 = -uVar8 + 0xc;
        uVar6 = uVar3;
        if (0x1f < (int)uVar4) {
          uVar6 = 0;
          uVar4 = -uVar8 - 0x14;
          uVar2 = uVar3;
        }
        return CONCAT44(uVar7 | uVar6 >> (uVar4 & 0xff),
                        uVar2 >> (uVar4 & 0xff) | uVar6 << (0x20 - uVar4 & 0xff));
      }
LAB_0201d9e8:
      return CONCAT44(uVar7 | (uVar3 & 0x7fffffff) >> 0xb | uVar8 << 0x14,
                      uVar6 >> 0xb | uVar3 << 0x15);
    }
    if ((int)uVar6 < 0x21) {
      uVar5 = uVar2 >> (uVar6 & 0xff) | uVar4 << (0x20 - uVar6 & 0xff);
      if (uVar2 << (0x20 - uVar6 & 0xff) != 0) {
        uVar5 = uVar5 | 1;
      }
      uVar6 = (uVar4 >> (uVar6 & 0xff)) + (uint)(uVar7 < uVar5);
    }
    else {
      if (0x37 < (int)uVar6) {
        uVar6 = 0x3f;
      }
      uVar5 = uVar4 >> (uVar6 - 0x20 & 0xff);
      if (uVar2 != 0 || uVar4 << (0x20 - (uVar6 - 0x20) & 0xff) != 0) {
        uVar5 = uVar5 | 1;
      }
      uVar6 = (uint)(uVar7 < uVar5);
    }
    uVar3 = uVar3 - uVar6;
    uVar7 = uVar7 - uVar5;
    if ((int)uVar3 < 0) goto LAB_0201d914;
    uVar2 = uVar8 & 0xfffff7ff;
    uVar6 = uVar7;
    if (uVar3 == 0) {
      uVar2 = uVar2 - 0x20;
      uVar6 = 0;
      uVar3 = uVar7;
      if (-1 < (int)uVar7) goto LAB_0201da28;
    }
    else {
LAB_0201da28:
      uVar7 = 0x20 - LZCOUNT(uVar3);
      uVar3 = uVar3 << LZCOUNT(uVar3) | uVar6 >> (uVar7 & 0xff);
      uVar7 = 0x20 - uVar7;
      uVar2 = uVar2 - uVar7;
      uVar6 = uVar6 << (uVar7 & 0xff);
    }
    uVar7 = uVar6;
    if ((int)uVar2 < 1) {
      uVar4 = -uVar2 + 0xc;
      uVar6 = uVar3;
      if (0x1f < (int)uVar4) {
        uVar6 = 0;
        uVar4 = -uVar2 - 0x14;
        uVar7 = uVar3;
      }
      return CONCAT44((uVar8 & 0x800) << 0x14 | uVar6 >> (uVar4 & 0xff),
                      uVar7 >> (uVar4 & 0xff) | uVar6 << (0x20 - uVar4 & 0xff));
    }
    uVar8 = uVar2 | uVar8 & 0x800;
LAB_0201d914:
    uVar6 = uVar7 >> 0xb | uVar3 << 0x15;
    uVar8 = (uVar3 & 0x7fffffff) >> 0xb | uVar8 << 0x14;
    if ((uVar7 & 0x400) == 0) {
      return CONCAT44(uVar8,uVar6);
    }
    if ((uVar7 & 0x3ff) != 0 || (uVar7 >> 0xb & 1) != 0) {
      return CONCAT44(uVar8 + (0xfffffffe < uVar6),uVar6 + 1);
    }
    return CONCAT44(uVar8,uVar6);
  }
  uVar7 = param_1 - param_3;
  iVar9 = param_2 - (param_4 + (param_3 > param_1));
  if (param_2 <= param_4 && (uint)(param_3 <= param_1) <= param_2 - param_4) {
    bVar10 = CARRY4(param_3,uVar7);
    param_3 = param_3 + uVar7;
    param_4 = param_4 + iVar9 + (uint)bVar10;
    bVar10 = param_1 < uVar7;
    param_1 = param_1 - uVar7;
    param_2 = param_2 - (iVar9 + (uint)bVar10);
  }
  uVar8 = param_2 >> 0x14;
  param_2 = param_2 << 0xb;
  uVar6 = param_1 >> 0x15;
  uVar3 = param_2 | 0x80000000 | uVar6;
  uVar7 = param_1 * 0x800;
  if (uVar8 * 0x200000 == 0 || uVar8 * 0x200000 == -0x200000) {
    uVar2 = 0x80000000;
    if (uVar8 < 0x800) {
      uVar2 = 0;
    }
    if ((uVar8 & 0xfffff7ff) != 0) {
      if (uVar7 != 0 || ((param_2 & 0x7fffffff) != 0 || uVar6 != 0)) {
        return 0x7fffffffffffffff;
      }
      iVar9 = (param_4 >> 0x14) * 0x200000;
      if (((iVar9 != 0) && (iVar9 == -0x200000)) &&
         ((param_3 & 0x1fffff) != 0 || ((param_4 & 0xfffff) != 0 || param_3 >> 0x15 != 0))) {
        return 0x7fffffffffffffff;
      }
      goto LAB_0201d7d4;
    }
    if (uVar7 == 0 && ((param_2 & 0x7fffffff) == 0 && uVar6 == 0)) {
      iVar9 = (param_4 >> 0x14) * 0x200000;
      if ((iVar9 != 0) && (iVar9 == -0x200000)) {
        if ((param_3 & 0x1fffff) != 0 || ((param_4 & 0xfffff) != 0 || param_3 >> 0x15 != 0)) {
          return 0x7fffffffffffffff;
        }
        goto LAB_0201d7d4;
      }
      goto LAB_0201d7a0;
    }
    uVar8 = 1;
    uVar3 = param_2 & 0x7fffffff | uVar6;
    uVar6 = param_4 >> 0x14;
    param_4 = param_4 << 0xb | param_3 >> 0x15;
    iVar9 = uVar6 * 0x200000;
    uVar6 = uVar6 & 0x7ff | uVar2 >> 0x14;
    if (iVar9 == 0 || iVar9 == -0x200000) goto LAB_0201d688;
    param_4 = param_4 | 0x80000000;
    uVar8 = uVar2 >> 0x14 | 1;
  }
  else {
    uVar6 = param_4 >> 0x14;
    param_4 = param_4 << 0xb | 0x80000000 | param_3 >> 0x15;
    if ((uVar6 & 0x7ff) == 0) {
LAB_0201d688:
      uVar4 = param_3 * 0x800;
      if (uVar6 < 0x800) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x80000000;
      }
      uVar8 = uVar8 & 0xfffff7ff;
      if ((uVar6 & 0xfffff7ff) != 0) {
        if (uVar4 != 0 || (param_4 & 0x7fffffff) != 0) {
          return 0x7fffffffffffffff;
        }
LAB_0201d7d4:
        return (ulonglong)(uVar2 | ((unsigned int)0x0201d82c)) << 0x20;
      }
      if (uVar4 == 0 && (param_4 & 0x7fffffff) == 0) {
        if (-1 < (int)uVar3) {
          uVar8 = uVar8 - 1;
        }
        return CONCAT44(uVar2 | (uVar3 & 0x7fffffff) >> 0xb | uVar8 << 0x14,
                        param_1 & 0x1fffff | uVar3 << 0x15);
      }
      param_4 = param_4 & 0x7fffffff;
      if (-1 < (int)uVar3) {
        uVar6 = uVar7 + uVar4;
        bVar10 = CARRY4(uVar3 + param_4,(uint)CARRY4(uVar7,uVar4));
        uVar7 = uVar3 + param_4 + (uint)CARRY4(uVar7,uVar4);
        if (CARRY4(uVar3,param_4) || bVar10) {
          uVar8 = uVar8 + 1;
          bVar1 = (byte)uVar7;
          uVar7 = (uint)(CARRY4(uVar3,param_4) || bVar10) << 0x1f | uVar7 >> 1;
          uVar6 = (uint)(bVar1 & 1) << 0x1f | uVar6 >> 1;
        }
        if (-1 < (int)uVar7) {
          uVar8 = uVar8 - 1;
        }
        uVar3 = uVar6 >> 0xb | uVar7 << 0x15;
        uVar7 = uVar2 | (uVar7 & 0x7fffffff) >> 0xb | uVar8 << 0x14;
        if (uVar6 << 0x15 == 0) {
          return CONCAT44(uVar7,uVar3);
        }
        if (uVar6 << 0x15 == 0) {
          return CONCAT44(uVar7,uVar3);
        }
        param_3 = uVar6 >> 0xb & 1;
        if (param_3 == 0) {
          return CONCAT44(uVar7,uVar3);
        }
LAB_0201d7a0:
        return CONCAT44(param_4,param_3);
      }
      uVar8 = uVar8 | uVar2 >> 0x14;
      uVar6 = uVar2 >> 0x14 | 1;
    }
  }
  param_3 = param_3 << 0xb;
  uVar6 = uVar8 - uVar6;
  if (uVar6 == 0) {
LAB_0201d5d4:
    uVar2 = (param_3 + uVar7);
    uVar6 = uVar3 + param_4 + (uint)CARRY4(uVar7,param_3);
    if (!CARRY4(uVar3,param_4) && !CARRY4(uVar3 + param_4,(uint)CARRY4(uVar7,param_3)))
    goto LAB_0201d5fc;
  }
  else {
    if ((int)uVar6 < 0x21) {
      iVar9 = param_3 << (0x20 - uVar6 & 0xff);
      param_3 = param_3 >> (uVar6 & 0xff) | param_4 << (0x20 - uVar6 & 0xff);
      param_4 = param_4 >> (uVar6 & 0xff);
      if (iVar9 != 0) {
        param_3 = param_3 | 1;
      }
      goto LAB_0201d5d4;
    }
    if (0x37 < (int)uVar6) {
      uVar6 = 0x3f;
    }
    uVar4 = param_4 >> (uVar6 - 0x20 & 0xff);
    if (param_3 != 0 || param_4 << (0x20 - (uVar6 - 0x20) & 0xff) != 0) {
      uVar4 = uVar4 | 1;
    }
    uVar2 = uVar7 + uVar4;
    uVar6 = uVar3 + CARRY4(uVar7,uVar4);
    if (!CARRY4(uVar3,(uint)CARRY4(uVar7,uVar4))) goto LAB_0201d5fc;
  }
  uVar8 = uVar8 + 1;
  bVar1 = (byte)uVar6;
  uVar6 = uVar6 >> 1;
  uVar2 = uVar2 & 1 | (uint)(bVar1 & 1) << 0x1f | uVar2 >> 1;
  if ((uVar8 & 0x7ff) == 0x7ff) {
    if (uVar8 < 0x800) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0x80000000;
    }
    return (ulonglong)(uVar7 | ((unsigned int)0x0201d82c)) << 0x20;
  }
LAB_0201d5fc:
  uVar7 = uVar2 >> 0xb | uVar6 << 0x15;
  uVar8 = (uVar6 & 0x7fffffff) >> 0xb | uVar8 << 0x14;
  if ((uVar2 & 0x400) == 0) {
    return CONCAT44(uVar8,uVar7);
  }
  if ((uVar2 & 0x3ff) != 0 || (uVar2 >> 0xb & 1) != 0) {
    return CONCAT44(uVar8 + (0xfffffffe < uVar7),uVar7 + 1);
  }
  return CONCAT44(uVar8,uVar7);
}
