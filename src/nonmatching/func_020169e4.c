#pragma thumb off
typedef unsigned int U;typedef int S;typedef unsigned short H;typedef unsigned char B;
U func_020169e4(H *out,B *p,U n){if(!p)return 0;if(!n)return ~0U;if(out)*out=*p;return *p!=0;}
