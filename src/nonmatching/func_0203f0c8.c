#pragma thumb on
/* Provisional command-stream construction; opcode and field semantics unknown. */
typedef unsigned int U;
typedef unsigned short H;
typedef short S;
extern void func_0205e0c0(U,const void *,U);
extern void func_02009930(U,void *,U);
extern U data_02078f7c;
extern U data_02078d88[],data_02078dc8[];
#define W(a,o) (*(U *)((a)+(o)))
#define H16(a,o) (*(H *)((a)+(o)))
#define S16(a,o) (*(S *)((a)+(o)))
void func_0203f0c8(U obj)
{
    U buf[4],a,b,one,other;
    int i; U off,lo,hi;
    if(S16(obj,16)<=0)return;
    func_0205e0c0(17,0,0);
    a=3; func_0205e0c0(16,&a,1);
    func_0205e0c0(21,0,0);
    b=2; func_0205e0c0(16,&b,1);
    if(W(obj,56)) {
        func_02009930(obj+88,buf,12);
        func_0205e0c0(buf[0],buf+1,2);
    }
    buf[0]=0x293130;buf[1]=0xffff;buf[2]=0;buf[3]=0xa0c0;
    buf[3]|=(U)(S16(obj,16)%32)<<16;
    buf[3]|=(W(data_02078f7c,292)&0x20000)?32:0;
    {
        U command; const void *payload; U mode=H16(obj,276);
        switch(mode) {
        case 4:
            func_0205e0c0(21,0,0);
            func_0205e0c0(22,(void *)(obj+100),16);
            command=24; payload=data_02078dc8;
            goto submit;
        case 8:
            func_0205e0c0(21,0,0);
            func_0205e0c0(22,(void *)(obj+100),16);
            command=24; payload=data_02078d88;
            goto submit;
        case 0:
            command=22; payload=(void *)(obj+100);
            goto submit;
        }
        goto after_submit;
    submit:
        func_0205e0c0(command,payload,16);
    after_submit: ;
    }
    func_0205e0c0(27,(void *)(obj+164),3);
    func_0205e0c0(buf[0],buf+1,3);
    if(W(obj,56)) {
        one=1; func_0205e0c0(64,&one,1);
        for(i=0;i<4;i++) {
            off=24*i;
            lo=(H)((int)(W(obj,176+off)<<8)>>16);
            hi=(H)((int)(W(obj,180+off)<<8)>>16);
            buf[0]=lo|(hi<<16);
            buf[1]=H16(obj,196+off);
            buf[2]=H16(obj,184+off)|((U)H16(obj,186+off)<<16);
            buf[3]=H16(obj,188+off);
            func_0205e0c0(0x232022,buf,4);
        }
        func_0205e0c0(65,0,0);
        return;
    }
    other=1; func_0205e0c0(64,&other,1);
    for(i=0;i<4;i++) {
        off=24*i;
        buf[0]=H16(obj,196+off);
        buf[1]=H16(obj,184+off)|((U)H16(obj,186+off)<<16);
        buf[2]=H16(obj,188+off);
        func_0205e0c0(0x2320,buf,3);
    }
    func_0205e0c0(65,0,0);
}
