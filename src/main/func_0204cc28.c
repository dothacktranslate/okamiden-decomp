#pragma thumb off
/* Serialization coordinator; callee 0204c9c8 reads four ABI arguments. */
typedef unsigned int U;
extern void func_0204c9fc(U,U *);
extern void func_0204c980(U,U *);
extern void func_0204c964(U,U *);
extern void func_0204c9c8(U,U,U,U *);
extern void func_0204ca6c(U *,U *);
extern void func_0204cb40(U *,U *);
void func_0204cc28(U *obj,U old,U *stream) {
    U v=obj[8];
    unsigned char *bytes=(unsigned char *)obj;
    U same=1; if(v!=old && !stream[3]) same=0; if(same) v=0;
    func_0204c9fc(v,stream);
    func_0204c980(obj[15],stream);
    func_0204c980(obj[16],stream);
    func_0204c964(bytes[72],stream);
    func_0204c964(bytes[73],stream);
    func_0204c964(bytes[74],stream);
    func_0204c964(bytes[75],stream);
    func_0204c9c8(obj[3],obj[11],4,stream);
    func_0204ca6c(obj,stream);
    func_0204cb40(obj,stream);
}
