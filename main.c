#include "board.h"
#include "movement.h"

#include <stdio.h>

void move_left(int board[4][4]);

void print_board(int board[4][4])
{
    int i = 0;
    int j = 0;

    while (i < 4)
    {
        j = 0;
        while (j < 4)
        {
            printf("%4d", board[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }
}

int main(void)
{
    int board[4][4] = {
        {2, 2, 0, 4},
        {2, 0, 8, 0},
        {2, 2, 2, 0},
        {2, 2, 0, 0}
    };

    printf("Before:\n");
    print_board(board);

    merge_down(board);

    printf("\nAfter:\n");
    print_board(board);

    return (0);
}