#include "src/main/calls_0204.h"

#pragma thumb off
/* Serialization coordinator; callee 0204c9c8 reads four ABI arguments. */

extern void func_0204c9fc(unsigned int,unsigned int *);
extern void func_0204c980(unsigned int,unsigned int *);

extern void func_0204c9c8(unsigned int,unsigned int,unsigned int,unsigned int *);

extern void func_0204cb40(unsigned int *,unsigned int *);
void func_0204cc28(unsigned int *obj,unsigned int old,unsigned int *stream) {
    unsigned int v=obj[8];
    unsigned char *bytes=(unsigned char *)obj;
    unsigned int same=1; if(v!=old && !stream[3]) same=0; if(same) v=0;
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
