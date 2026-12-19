typedef unsigned int undefined4;

#ifndef true
#define true 1
#endif

#ifndef false
#define false 0
#endif

typedef int code();

extern int func_02056310();
extern int func_02056388();
extern int func_02056674();
extern int func_02065eec();
extern int func_02065f28();

void func_02065c60(undefined4 *param_1)

{
  int iVar2;
  int bVar1;
  int iVar3;

  bVar1 = false;
  iVar2 = func_02056388(param_1 + 1,0);
  { if (iVar2 != 0) { do {
    { iVar3 = func_02056388(iVar2,0); { if (iVar3 != 0) { do { {
      if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xc))
                  (iVar3 + 0x20,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x10),
                   *(undefined4 *)(iVar3 + 0x14));
        bVar1 = true;
      }
    } iVar3 = func_02056388(iVar2,iVar3); } while (iVar3 != 0); } } }
    func_02056310(param_1 + 1,iVar2);
    iVar2 = func_02056388(param_1 + 1,0);
  } while (!(iVar2 == 0)); } }
  func_02056674(*param_1,3);
  if (bVar1) {
    func_02065f28();
  }
  func_02065eec(param_1);
  return;
}
