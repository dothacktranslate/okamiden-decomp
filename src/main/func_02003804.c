#pragma thumb off
/* MMIO accesses must retain their observed width and order. */
typedef unsigned int U;
extern int func_02003a50(U *);
extern int func_02003a7c(U *);
#define CONTROL (*(volatile U *)0x04000600)
#define PORT ((volatile U *)0x04000440)
void func_02003804(void) {
    U a,b;
    CONTROL=CONTROL|0x8000;
    while (func_02003a50(&a)) {}
    while (func_02003a7c(&b)) {}
    PORT[0]=3; PORT[5]=0; PORT[0]=0;
    if(b) PORT[2]=b;
    PORT[0]=2; PORT[2]=a; PORT[5]=0;
}
