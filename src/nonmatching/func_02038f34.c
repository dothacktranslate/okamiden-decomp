#pragma thumb on
typedef unsigned int U;
extern U data_02078d84, data_02078d34;
extern unsigned char data_02072590[];
extern void func_02005ae0(U),func_020098e4(U,U,U),func_02005fd8(void),func_02003530(U);
extern U func_02038ba0(U,U,U),func_02063b98(U),func_02063f00(U),func_02032bcc(U,U,U),func_02038b2c(U,U,U,U,U,U),func_0203933c(U,U,U,U,U,U,U,U,U,U);
U func_02038f34(U config,U limit,U count,U flags) {
    if(data_02078d84) return 0;
    func_02005ae0(0x1ff);
    func_020098e4(0,0x06800000,0xa4000);
    func_02005fd8();
    func_020098e4(192,0x07000000,1024);
    func_020098e4(192,0x07000400,1024);
    func_020098e4(0,0x05000000,1024);
    func_020098e4(0,0x05000400,1024);
    func_02003530(config);
    if(limit<128) limit=128;
    if(count==0) count=1;
    U bytes=func_02038ba0(28,limit,4); U aux=func_02063b98(flags); U tail=func_02063f00(flags);
    U stride=56+count*40; U records=stride+count*8;
    U block=records+2048; U second=block+bytes; U third=second+aux;
    U base=func_02032bcc((tail + third),4,(U)data_02072590);
    if (base) {
        U region=func_02038b2c(data_02078d34,block+base,bytes,28,4,0);
        if(base) base=func_0203933c(base,region,records+base,count,base+56,stride+base,second+base,aux,third+base,tail);
        data_02078d84=base; return base;
    }
    return 0;
}
