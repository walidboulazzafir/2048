#include "game.h"
#include <stdio.h>


int main(void)
{
    int board[4][4];

    srand((unsigned int)time(NULL));
    init_board(board);
    rand_num(board);
    rand_num(board);
    start_game(board);
    return (0);
}