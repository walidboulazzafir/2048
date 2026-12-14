#include "input.h"

char get_input(void)
{
    char key;
    int c;

    printf("Move (W/A/S/D): ");
    key = getchar();

    while ((c = getchar()) != '\n' && c != EOF)
        ;
    return (key);
}