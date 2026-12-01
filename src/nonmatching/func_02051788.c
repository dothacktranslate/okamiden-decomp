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

extern int func_02046444();
extern int func_02046868();
extern int func_02047550();
extern int func_02047988();
extern int func_02047aa8();
extern int func_02047ff0();
extern int func_02048014();
extern int func_02048094();
extern int func_0204815c();
extern int func_02050d78();
extern int func_02051650();

undefined4 func_02051788(undefined4 param_1)

{
  char cVar1;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar2;
  undefined4 local_128;
  undefined4 local_12c;
  undefined1 *local_130;
  undefined1 *local_134;
  undefined1 *puVar7;
  undefined1 **local_1140 [1027];
  int local_1144;

  puVar2 = (undefined1 *)func_02047988(param_1,1,&local_1144);
  {
      pcVar3 = (char *)func_02047988(param_1,2,0);
  }
  iVar4 = func_02046444(param_1,3);
  iVar5 = func_02047aa8(param_1,4,(1 + local_1144));
  cVar1 = *pcVar3;
  if (!(cVar1 == '^')) {} else {
    pcVar3 = pcVar3 + 1;
  }
  iVar6 = 0;
  if (3 < iVar4 - 3U) {
    func_02047550(param_1,3,((unsigned int)0x02051934));
  }
  func_0204815c(param_1,local_1140);
  local_130 = puVar2 + local_1144;
  local_134 = puVar2;
  local_12c = param_1;
  if (0 < iVar5) {
    puVar7 = puVar2;
    do {
      local_128 = 0;
      puVar2 = (undefined1 *)func_02050d78(&local_134,puVar7,pcVar3);
      if (puVar2 == (undefined1 *)0x0) {
LAB_020518a4:
        puVar2 = puVar7;
        if (local_130 <= puVar7) break;
        if (&local_134 <= local_1140[0]) {
          func_02047ff0(local_1140);
        }
        puVar2 = puVar7 + 1;
        *(undefined1 *)local_1140[0] = *puVar7;
        local_1140[0] = (undefined1 **)((int)local_1140[0] + 1);
      }
      else {
        iVar6 = iVar6 + 1;
        func_02051650(&local_134,local_1140,puVar7,puVar2);
        if (puVar2 <= puVar7) goto LAB_020518a4;
      }
      if ((cVar1 == '^') || (puVar7 = puVar2, iVar5 <= iVar6)) break;
    } while( !!true );
  }
  func_02048014(local_1140,puVar2,(int)local_130 - (int)puVar2);
  func_02048094(local_1140);
  func_02046868(param_1,iVar6);
  return 2;
}
