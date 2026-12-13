#pragma thumb off
typedef unsigned int U;typedef unsigned char B;extern void func_0204d1d8(int);
void func_0204e01c(int p){int end=p+104;int q=*(const volatile int *)(p+120); B flags;int *a;
if(q==end)return;do{flags=*(B *)(q+5);if(flags&4)goto next;if(flags&3)goto next;a=*(int **)(q+8);if(a[1]<4)goto next;if(*(B *)(a[0]+5)&3)func_0204d1d8(p);next:q=*(int *)(q+16);}while(q!=end);}
