#include "game.h"

void play_turn(int board[4][4], char key)
{
    int new_board[4][4];

    copy_board(board, new_board);
    handle_move(board, key);
    if (board_changed(board, new_board))
        rand_num(board);
}

int chaeck_horizntal(int board[4][4])
{
    int i = 0;
    int j;
    while (i < 4)
    {
        j = 0 ;
        while (j < 3)
        {
            if (board[i][j] != 0 && board[i][j] == board[i][j + 1])
                return(1);
            j++;
        }
        i++;
    }
    return(0);
}
int chaeck_vertical(int board[4][4])
{
    int i;
    int j = 0;
    while (j < 4)
    {
        i = 0 ;
        while (i < 3)
        {
            if (board[i][j] != 0 && board[i][j] == board[i + 1][j])
                return(1);
            i++;
        }
        j++;
    }
    return(0);
}

int is_game_over(int board[4][4])
{
    if(has_empty_cell(board) || chaeck_horizntal(board) || chaeck_vertical(board))
        return(0);
    return(1);
}


void start_game(int board[4][4])
{
    while (1)
    {
        print_board(board);
        if (is_game_over(board))
        {
            printf("Game over!\n");
            break;
        }
        play_turn(board, get_input());
    }
}