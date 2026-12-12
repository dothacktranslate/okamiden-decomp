#pragma thumb off
typedef void (*F)(int,int);
void func_020214d8(int *p){int v=*p;F f;if(v && (f=(F)p[2])!=0)f(v,-1);}
