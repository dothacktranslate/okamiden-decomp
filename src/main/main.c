#pragma thumb off
#include "src/main/startup_calls.h"

/* Poll the startup state until the update routine returns zero. */
void main(void)
{
    int state = func_02068650();

    if (state == 0) {
        return;
    }
    while (func_0203575c(state) != 0) {
    }
}
