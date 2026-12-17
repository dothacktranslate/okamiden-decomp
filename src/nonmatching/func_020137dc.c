#pragma thumb off
/* Packed configuration word decoder. Constant pool verified separately. */
typedef unsigned int U;
extern U *data_020778a0;
extern void func_020099f0(void *,int,U);
#define W(o) (*(U *)((unsigned char *)state+(o)))
#define H(o) (*(unsigned char *)((unsigned char *)state+(o)))
void func_020137dc(U packed)
{
    U *state=data_020778a0;
    U zero=0,kind,bit,sub,mask;
    func_020099f0((unsigned char *)state+24,0,72);
    W(4)=packed; W(88)=8255;
    if(!packed) return;
    bit=(packed>>8)&255; mask=(1U<<(bit&31)) & (0U-(bit<32));
    kind=packed&255; sub=(packed>>16)&255;
    W(24)=mask; H(84)=255;
    if(kind==1) {
        switch(mask) {
        case 512: W(36)=16; W(40)=1; W(44)=5; H(84)=240; break;
        case 8192: W(36)=32; W(40)=2; W(44)=5; H(84)=zero; break;
        case 65536: W(36)=128; W(40)=2; W(44)=10; H(84)=zero; break;
        case 131072: W(36)=256; W(40)=3; W(44)=5; H(84)=zero; break;
        default: goto invalid;
        }
        W(28)=W(36); W(88)|=0x140; W(88)|=0x4200; return;
    }
    if(kind==2) {
        switch(mask) {
        case 262144: case 524288: case 1048576:
            W(48)=25; W(52)=300; W(80)=300; W(64)=5000; W(88)|=0x480; break;
        case 2097152:
            W(48)=23; W(52)=300; W(64)=500; W(68)=5000; W(56)=10000; W(60)=60000; H(84)=zero; W(88)|=0x480; W(88)|=0x5000; break;
        case 4194304:
            W(64)=600; W(68)=3000; W(72)=70; W(76)=150; W(56)=23000; W(60)=800000; H(84)=zero; W(32)=4096; W(88)|=0xd000; break;
        case 8388608:
            if(sub==0 || sub==1) { W(64)=1000; W(68)=3000; W(56)=68000; W(60)=160000; H(84)=sub?132:zero; W(88)|=0x5000; }
            break;
        default: goto invalid;
        }
        W(28)=65536; W(36)=256; W(40)=3; W(44)=5; W(88)|=0xb40; return;
    }
    if(kind==3 && (mask==8192 || mask==32768)) {
        W(36)=mask; W(28)=mask; W(40)=2; H(84)=zero; W(88)|=0x140; W(88)|=0x4200; return;
    }
invalid:
    W(4)=0; W(24)=0; *data_020778a0=3;
}
