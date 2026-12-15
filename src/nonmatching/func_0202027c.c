#pragma thumb off
typedef unsigned int U; typedef unsigned char B;
B *func_0202027c(B *p,U *out){U h=p[0];if(!(h&1)){*out=h>>1;return p+1;}if(!(h&2)){*out=(h>>2)*256U+p[1];return p+2;}if(!(h&4)){*out=((h>>3)<<16)|((U)p[1]<<8)|p[2];return p+3;}*out=((h>>3)<<24)|((U)p[1]<<16)|((U)p[2]<<8)|p[3];return p+4;}
