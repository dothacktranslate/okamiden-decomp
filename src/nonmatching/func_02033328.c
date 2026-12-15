#pragma thumb on
typedef unsigned int U; typedef unsigned long long Q;
extern Q func_0201e9b4 (long long,long long);
U func_02033328(const int *a,const int *b){ unsigned long long s=func_0201e9b4(a[0],b[0]); s+=func_0201e9b4(a[1],b[1]); s+=func_0201e9b4(a[2],b[2]); return (U)((0x800ULL-s)>>12); }
