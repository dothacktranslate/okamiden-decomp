#pragma thumb off
typedef unsigned long long Q; typedef unsigned int U;
U func_020168c4(U lo,U hi){Q x=((Q)hi<<32)|lo;x=x-((x>>1)&0x5555555555555555ULL);x=(x&0x3333333333333333ULL)+((x>>2)&0x3333333333333333ULL);x=(x+(x>>4))&0x0f0f0f0f0f0f0f0fULL;x+=x>>8;x+=x>>16;return ((U)x+(U)(x>>32))&255U;}
