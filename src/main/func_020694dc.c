#pragma thumb on

/* Cap the third counter in the selected record at 9,999,999. */
void func_020694dc(unsigned int **table, int amount)
{
    unsigned int total = (*table)[2] + amount;
    if (total > 9999999U) {
        total = 9999999U;
    }
    (*table)[2] = total;
}
