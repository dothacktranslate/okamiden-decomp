extern int func_02008e98();

#ifndef true
#define true 1
#endif

extern int func_02008b6c();
extern int func_02008be8();
extern int func_02008b6c();
extern int func_0200947c();
extern int func_0200f978();

void func_0200f9c4(void)

{
  unsigned int uVar1;
  int iVar2;

  iVar2 = func_0200f978();
  uVar1 = ((unsigned int)0x00051d23);
  { if (iVar2 != 0) { do {
    func_02008be8(uVar1);
    iVar2 = func_0200f978();
  } while (iVar2 != 0); } }
  func_02008b6c();
  func_0200947c();
  do {
    func_02008e98();
  } while( true );
}
