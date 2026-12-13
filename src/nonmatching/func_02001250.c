#pragma thumb off
typedef unsigned int U;typedef int S;typedef long long L;typedef unsigned long long Q;
#define P(a,b) ((Q)((L)(S)(a)*(L)(S)(b)))
void func_02001250(const U *a,const U *b,U *out){
U tmp[9];U *d=(out==b)?tmp:out;U x,y,z;
x=a[0];y=a[1];z=a[2];
d[0]=(U)(((P(b[0],x)+P(b[3],y))+P(b[6],z))>>12);
d[1]=(U)(((P(b[1],x)+P(b[4],y))+P(b[7],z))>>12);
d[2]=(U)(((P(b[2],x)+P(b[5],y))+P(b[8],z))>>12);
x=a[3];y=a[4];z=a[5];
d[3]=(U)(((P(b[0],x)+P(b[3],y))+P(b[6],z))>>12);
d[4]=(U)(((P(b[1],x)+P(b[4],y))+P(b[7],z))>>12);
d[5]=(U)(((P(b[2],x)+P(b[5],y))+P(b[8],z))>>12);
x=a[6];y=a[7];z=a[8];
d[6]=(U)(((P(b[0],x)+P(b[3],y))+P(b[6],z))>>12);
d[7]=(U)(((P(b[1],x)+P(b[4],y))+P(b[7],z))>>12);
d[8]=(U)(((P(b[2],x)+P(b[5],y))+P(b[8],z))>>12);
if(d==tmp){out[0]=tmp[0];out[1]=tmp[1];out[2]=tmp[2];out[3]=tmp[3];out[4]=tmp[4];out[5]=tmp[5];out[6]=tmp[6];out[7]=tmp[7];out[8]=tmp[8];}}
