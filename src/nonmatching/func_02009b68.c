#pragma thumb off
typedef unsigned int U;typedef unsigned short H;typedef unsigned char B;typedef int S;
#define R(a) (*(volatile H *)(a))
#define W(a) (*(volatile U *)(a))
void func_02009b68(U src,U dst,U count){U x,y,carry,end,parity;if(!count)return;if(dst&1U){x=R(dst-1)&255U;y=(src&1U)?R(src-1)>>8:R(src);R(dst-1)=(H)(x|(y<<8));src++;dst++;if(!--count)return;}parity=src^dst;if(parity&1U){src&=~1U;carry=R(src)>>8;src+=2;while(count>=2){y=R(src);src+=2;R(dst)=(H)(carry|(y<<8));dst+=2;carry=y>>8;count-=2;}if(count){x=R(dst)&0xff00U;R(dst)=(H)(x|carry);}return;}if(parity&2U){while(count>=2){R(dst)=R(src);src+=2;dst+=2;count-=2;}}else if(count>=2){if(dst&2U){R(dst)=R(src);src+=2;dst+=2;count-=2;if(!count)return;}end=dst+(count&~3U);count&=3U;while(dst<end){W(dst)=W(src);src+=4;dst+=4;}if(count&2U){R(dst)=R(src);src+=2;dst+=2;count-=2;}}if(count&1U){x=R(dst)&0xff00U;y=R(src)&255U;R(dst)=(H)(x|y);}}
