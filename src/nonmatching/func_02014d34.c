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

extern int func_02006ef4();
extern int func_02007000();
extern int func_02008b6c();
extern int func_02008b80();
extern int func_020099f0();

void func_02014d34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *local_48;
  code *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;

  while( true ) {
    func_020099f0(&local_48,0,0x24);
    uVar1 = func_02008b6c();
    iVar2 = *(int *)(param_1 + 0xc0);
    { if (iVar2 == 0) { do {
      func_02007000(0);
      iVar2 = *(int *)(param_1 + 0xc0);
    } while (iVar2 == 0); } }
    puVar3 = *(undefined4 **)(param_1 + 0xc0);
    local_48 = (code *)*puVar3;
    local_44 = (code *)puVar3[1];
    local_40 = puVar3[2];
    uStack_3c = puVar3[3];
    local_38 = puVar3[4];
    uStack_34 = puVar3[5];
    uStack_30 = puVar3[6];
    uStack_2c = puVar3[7];
    local_28 = puVar3[8];
    func_02008b80(uVar1);
    if (local_48 != (code *)0x0) {
      local_40 = (*local_48)(&local_48);
    }
    uVar1 = func_02008b6c();
    *(undefined1 *)((int)((unsigned int)0x02014e20) + 0x26) = 0;
    if (local_44 != (code *)0x0) {
      (*local_44)(&local_48);
    }
    if ((*(unsigned int *)0x02014e20) == 0) break;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    func_02008b80(uVar1);
  }
  func_02006ef4();
  return;
}
