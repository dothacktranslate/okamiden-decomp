#pragma thumb on

/* Mark the selected records active and set their second flag. */
void func_0203cac0(unsigned char **state, unsigned int first, unsigned int end, int enabled)
{
    for (; first < end; first = (first + 1) & 65535U) {
        unsigned char *table = state[42];
        unsigned int *flags = (unsigned int *)(table + first * 72);
        *flags |= 1U; if (enabled) *flags |= 2U; else *flags &= ~2U;
    }
}
