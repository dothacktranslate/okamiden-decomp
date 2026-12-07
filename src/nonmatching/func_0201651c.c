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

extern int func_020160f4();
extern int func_020161a8();

uint func_0201651c(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;

  *(undefined4 *)(param_2 + 0x28) = 0;
  if ((*(char *)(param_2 + 0xd) != '\0') || ((*(uint *)(param_2 + 4) & 0x3ff) >> 7 == 0)) {
    return 0xffffffff;
  }
  if (((*(uint *)(param_2 + 8) & 7) == 0) && (((*(uint *)(param_2 + 4) & 0x1f) >> 2 & 2) != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff8 | 1;
    func_020160f4(param_2);
  }
  { int okm_condition_x_x = !!(!((*(uint *)(param_2 + 8) & 7) == 1)); if ((okm_condition_x_x != 0)) { {} } else { {
    { int okm_condition = !!((((*(uint *)(param_2 + 4) & 0x7f) >> 5 == 2) ||
        (*(int *)(param_2 + 0x20) == *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c))) &&
       (iVar2 = func_020161a8(param_2,0), iVar2 != 0)); if (okm_condition) { {
      *(undefined1 *)(param_2 + 0xd) = 1;
      *(undefined4 *)(param_2 + 0x28) = 0;
      return 0xffffffff;
    } } }
    puVar3 = *(undefined1 **)(param_2 + 0x24);
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
    *(undefined1 **)(param_2 + 0x24) = puVar3 + 1;
    *puVar3 = (char)param_1;
    uVar1 = (*(uint *)(param_2 + 4) & 0x7f) >> 5;
    if (uVar1 != 2) {
      { int okm_condition_x = !!(((uVar1 == 0) || (param_1 == 10)) && (iVar2 = func_020161a8(param_2,0), iVar2 != 0)); if (okm_condition_x) { {
        *(undefined1 *)(param_2 + 0xd) = 1;
        *(undefined4 *)(param_2 + 0x28) = 0;
        return 0xffffffff;
      } } }
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    return param_1 & 0xff;
  } } }
  *(undefined1 *)(param_2 + 0xd) = 1;
  *(undefined4 *)(param_2 + 0x28) = 0;
  return 0xffffffff;
}
