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

extern int func_02056310();
extern int func_02056388();
extern int func_020566a0();
extern int func_020566f0();
extern int func_02065c60();
extern int func_02065eec();
extern int func_02065f28();

void func_02065dd4(undefined4 *param_1,int param_2)

{
  undefined4 uVar3;
  ushort uVar1;
  bool bVar2;
  int iVar4;

  bVar2 = false;
  if (param_2 != 0) {
    uVar1 = *(ushort *)(param_1 + 3);
    { if (param_2 < (int)(uint)uVar1) { do {
      uVar3 = func_02056388(param_1 + 1,0);
      { iVar4 = func_02056388(uVar3,0); { if (iVar4 != 0) { do { {
        if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
          (**(code **)(iVar4 + 0xc))
                    (iVar4 + 0x20,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x10),
                     *(undefined4 *)(iVar4 + 0x14));
          bVar2 = true;
        }
      } iVar4 = func_02056388(uVar3,iVar4); } while (iVar4 != 0); } } }
      func_02056310(param_1 + 1,uVar3);
      uVar1 = *(ushort *)(param_1 + 3);
    } while (param_2 < (int)(uint)uVar1); } }
    func_020566f0(*param_1,param_2);
    if (bVar2) {
      func_02065f28();
    }
    func_020566a0(*param_1,*(undefined2 *)(param_1 + 3));
    func_02065eec(param_1);
    return;
  }
  func_02065c60();
  return;
}
