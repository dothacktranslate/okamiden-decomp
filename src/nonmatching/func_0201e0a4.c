#pragma thumb off
typedef unsigned long long Q; typedef unsigned int U;
Q func_0201e0a4(U x){U e=1054,lo,hi;if(!x)return 0;while(!(x&0x80000000U)){x<<=1;--e;}lo=x<<21;hi=(x<<1)>>12;hi|=e<<20;return ((Q)hi<<32)|lo;}
