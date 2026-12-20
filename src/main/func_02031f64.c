#include "src/main/api_0203.h"

#include "src/main/data_02072.h"

extern void func_02032014(void);

unsigned int *func_02031f64(unsigned int *object)
{
    object[0] = (unsigned int)data_0207223c;
    func_02032014();
    func_02032af0((int)object);
    return object;
}
