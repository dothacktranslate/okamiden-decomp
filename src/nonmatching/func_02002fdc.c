#pragma thumb off
typedef unsigned int U;typedef int S;typedef unsigned short H;typedef unsigned char B;
extern S func_020028c0(S,S);extern short data_0206d780[];
H func_02002fdc(S x,S y){S a,b,base,plus; if(x==0)return y<0?32768:0;
if(x>0){if(y==0)return 16384;if(y>0){if(y==x)return 8192;if(y>x){a=x;b=y;base=0;plus=1;}else{a=y;b=x;base=16384;plus=0;}}else{y=(S)(0U-(U)y);if(x == y)return 24576;if(y<x){a=y;b=x;base=16384;plus=1;}else{a=x;b=y;base=32768;plus=0;}}}else{x=(S)(0U-(U)x);if(y<0){y=(S)(0U-(U)y);if(y==x)return 40960;if(y>x){a=x;b=y;base=-32768;plus=1;}else{a=y;b=x;base=-16384;plus=0;}}else{if(y==0)return 49152;if(x == y)return 57344;if(x > y){a=y;b=x;base=-16384;plus=1;}else{a=x;b=y;base=0;plus=0;}}}if(!b)return 0;if(plus)return (H)(base+data_0206d780[func_020028c0(a,b)>>5]);return (H)(base-data_0206d780[func_020028c0(a,b)>>5]);}
