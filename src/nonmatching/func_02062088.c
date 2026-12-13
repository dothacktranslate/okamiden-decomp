#pragma thumb off
typedef unsigned int U; typedef int S; typedef unsigned short H; typedef long long L; typedef unsigned long long Q;
extern void func_0205e0c0(U,const U *,U);
#define MUL(a,b,n) ((U)((Q)((L)(S)(a)*(L)(S)(b))>>(n)))
void func_02062088(const U *p){
U packet[14],flags=p[0],cmd,x,y,tx,ty,s; const H *h=(const H *)p;
cmd=(flags&8)?0x00101710U:0x00101910U;
packet[0]=3; packet[13]=2;
packet[12]=packet[9]=packet[8]=packet[7]=packet[6]=packet[4]=packet[3]=packet[2]=0;
if(flags&4){if(flags&1){x=y=4096;}else{x=p[6];y=p[7];}tx=ty=0;}
else if(flags&1){ tx=(0U-(p[9]<<4))*h[22];ty=(0U-(p[10]<<4))*h[23];x=y=4096;}
else{x=p[6];y=p[7];tx=(0U-MUL(x,p[9],8))*h[22];ty=(0U-MUL(y,p[10],8))*h[23];}
packet[1]=x;packet[5]=y;packet[10]=tx;packet[11]=ty;
s=p[12];if(s!=4096){x=MUL(s,x,12);tx=MUL(s,tx,12);}
s=p[13];if(s!=4096){y=MUL(s,y,12);ty=MUL(s,ty,12);}
packet[1]=x;packet[5]=y;packet[10]=tx;packet[11]=ty;
func_0205e0c0(cmd,packet,14);
}
