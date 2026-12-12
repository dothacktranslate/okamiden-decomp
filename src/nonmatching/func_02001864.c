#pragma thumb off
typedef unsigned int U; typedef int S; typedef unsigned long long Q; typedef long long L;
#define P(a,b) ((Q)((L)(S)(a)*(L)(S)(b)))
void func_02001864(const S *a,const S *b,S *out) {
    S tmp[12]; S *d=out==b?tmp:out;
    d[0]=(S)(U)((P(a[0],b[0]) + P(a[1],b[3]) + P(a[2],b[6])) >> 12);
    d[1]=(S)(U)((P(a[0],b[1]) + P(a[1],b[4]) + P(a[2],b[7])) >> 12);
    d[2]=(S)(U)((P(a[0],b[2]) + P(a[1],b[5]) + P(a[2],b[8])) >> 12);
    d[5]=(S)(U)((P(a[3],b[2]) + P(a[4],b[5]) + P(a[5],b[8])) >> 12);
    d[4]=(S)(U)((P(a[3],b[1]) + P(a[4],b[4]) + P(a[5],b[7])) >> 12);
    d[3]=(S)(U)((P(a[3],b[0]) + P(a[4],b[3]) + P(a[5],b[6])) >> 12);
    d[6]=(S)(U)((P(a[6],b[0]) + P(a[7],b[3]) + P(a[8],b[6])) >> 12);
    d[7]=(S)(U)((P(a[6],b[1]) + P(a[7],b[4]) + P(a[8],b[7])) >> 12);
    d[8]=(S)(U)((P(a[6],b[2]) + P(a[7],b[5]) + P(a[8],b[8])) >> 12);
    d[11]=(S)(U)((P(a[9],b[2]) + P(a[10],b[5]) + P(a[11],b[8])) >> 12) + (U)b[11];
    d[10]=(S)(U)((P(a[9],b[1]) + P(a[10],b[4]) + P(a[11],b[7])) >> 12) + (U)b[10];
    d[9]=(S)(U)((P(a[9],b[0]) + P(a[10],b[3]) + P(a[11],b[6])) >> 12) + (U)b[9];
    if(out==b) {
        unsigned int i; for(i=0;i<12;i++)out[i]=tmp[i];
    }
}
