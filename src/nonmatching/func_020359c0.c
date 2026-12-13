#pragma thumb off
typedef unsigned int U; typedef int S; typedef long long L; typedef unsigned long long Q;
#define R(a,b) ((U)(((Q)((L)(S)(a)*(L)(S)(b))+2048ULL)>>12))
void func_020359c0(U *o,const U *m,const U *v){
U x=v[0],y=v[1],z=v[2]; U a,b,c;
a=(R(m[0],x)+R(m[4],y))+R(m[8],z);
b=(R(m[1],x)+R(m[5],y))+R(m[9],z);
c=(R(m[2],x)+R(m[6],y))+R(m[10],z);
a+=m[12];b+=m[13];c+=m[14];
o[0]=a;o[1]=b;o[2]=c;
}
