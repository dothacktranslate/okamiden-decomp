#pragma thumb off

/* Copy forward and return the advanced source and destination pointers. */
unsigned long long func_02009c98(const unsigned char *source, unsigned char *dest, int count)
{
    if (count <= 8) {
        if (count == 8) {
            *dest++ = *source++;
            *dest++ = *source++;
            *dest++ = *source++;
            *dest++ = *source++;
            *dest++ = *source++;
            *dest++ = *source++;
            *dest++ = *source++;
            *dest++ = *source++;
        } else {
            if (count & 4) {
                *dest++ = *source++;
                *dest++ = *source++;
                *dest++ = *source++;
                *dest++ = *source++;
            }
            if (count & 2) {
                *dest++ = *source++;
                *dest++ = *source++;
            }
            if (count & 1) {
                *dest++ = *source++;
            }
        }
        return ((unsigned long long)(unsigned int)dest << 32) | (unsigned int)source;
    }
    if ((unsigned int)source & 1U) {
        count--;
        *dest++ = *source++;
    }
    if ((unsigned int)source & 2U) {
        count -= 2;
        *dest++ = *source++;
        *dest++ = *source++;
    }
    if (((unsigned int)dest & 3U) == 0U) {
        const unsigned int *inWords = (const unsigned int *)source;
        unsigned int *outWords = (unsigned int *)(dest - 0);
        while (count >= 4) {
            *outWords++ = *inWords++;
            count -= 4;
        }
        source = (const unsigned char *)inWords;
        dest = (unsigned char *)outWords;
    } else if (((unsigned int)dest & 3U) == 1U) {
        const unsigned int *inWords = (const unsigned int *)source;
        unsigned int *outWords = (unsigned int *)(dest - 1);
        unsigned int value;
        unsigned int carry = *outWords & 0xffU;
        while (count >= 4) {
            value = *inWords++;
            *outWords++ = carry | (value << 8);
            carry = value >> 24;
            count -= 4;
        }
        source = (const unsigned char *)inWords;
        dest = (unsigned char *)outWords;
        source -= 1;
        count += 1;
    } else if (((unsigned int)dest & 3U) == 2U) {
        const unsigned int *inWords = (const unsigned int *)source;
        unsigned int *outWords = (unsigned int *)(dest - 2);
        unsigned int value;
        unsigned int carry = *outWords & 0xffffU;
        while (count >= 4) {
            value = *inWords++;
            *outWords++ = carry | (value << 16);
            carry = value >> 16;
            count -= 4;
        }
        source = (const unsigned char *)inWords;
        dest = (unsigned char *)outWords;
        source -= 2;
        count += 2;
    } else {
        const unsigned int *inWords = (const unsigned int *)source;
        unsigned int *outWords = (unsigned int *)(dest - 3);
        unsigned int value;
        unsigned int carry = *outWords & 0xffffffU;
        while (count >= 4) {
            value = *inWords++;
            *outWords++ = carry | (value << 24);
            carry = value >> 8;
            count -= 4;
        }
        source = (const unsigned char *)inWords;
        dest = (unsigned char *)outWords;
        source -= 3;
        count += 3;
    }
    if (count & 4) {
        *dest++ = *source++;
        *dest++ = *source++;
        *dest++ = *source++;
        *dest++ = *source++;
    }
    if (count & 2) {
        *dest++ = *source++;
        *dest++ = *source++;
    }
    if (count & 1) {
        *dest++ = *source++;
    }
    return ((unsigned long long)(unsigned int)dest << 32) | (unsigned int)source;
}
