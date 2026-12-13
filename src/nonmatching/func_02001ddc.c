#pragma thumb off
typedef unsigned int U;typedef int S;typedef long long L;typedef unsigned long long Q;
#define P(a,b) ((U)(((Q)((L)(S)(a)*(L)(S)(b)))>>12))
void func_02001ddc(const U *a,U *d,S x,S y,S z){
U v,w;
d[0]=P(x,a[0]);
d[1]=P(x,a[1]);
d[2]=P(x,a[2]);
d[3]=P(x,a[3]);
d[4]=P(y,a[4]);
d[5]=P(y,a[5]);
d[6]=P(y,a[6]);
d[7]=P(y,a[7]);
d[8]=P(z,a[8]);
d[9]=P(z,a[9]);
d[10]=P(z,a[10]);
d[11]=P(z,a[11]);
if(a!=d){v=a[12];w=a[13];d[12]=v;d[13]=w;v=a[14];w=a[15];d[14]=v;d[15]=w;}}
