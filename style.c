#include "style.h"

void print_tile(int value)
{
    if (value == 2)
        printf("\033[33m%4d\033[0m", value);
    else if (value == 4)
        printf("\033[32m%4d\033[0m", value);
    else if (value == 8)
        printf("\033[31m%4d\033[0m", value);
    else if (value == 16)
        printf("\033[35m%4d\033[0m", value);
    else if (value == 32)
        printf("\033[36m%4d\033[0m", value);
    else if (value == 64)
        printf("\033[34m%4d\033[0m", value);
    else if (value >= 128)
        printf("\033[1;33m%4d\033[0m", value);
    else
        printf("%4d", value);
}