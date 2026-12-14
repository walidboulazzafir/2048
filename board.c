#include "board.h"
#include "style.h"

int rand_range(int min, int max) {
    return rand() % (max - min + 1) + min;
}

int has_empty_cell(int board[4][4])
{
    int i = 0;
    int j = 0;

    while (i < 4)
    {
        while (j < 4)
        {
            if (board[i][j] == 0)
                return (1);
            j++;
        }
        j = 0;
        i++;
    }
    return (0);
}

void random_nums(int *i,int *j)
{
    *i = rand_range(0, 3);
    *j = rand_range(0, 3);
}

void rand_num(int board[4][4])
{
    if(!has_empty_cell(board))
        return;
    int i;
    int j;
    int num;
    random_nums(&i,&j);
    while(board[i][j] != 0)
    {
        random_nums(&i,&j);
    }
    num = rand_range(1,10);
    if(num >= 1 && num <= 9)
        board[i][j] = 2;
    else
        board[i][j] = 4;
} 
void init_board(int board[4][4])
{
    int i = 0;
    int j;

    while (i < 4)
    {
        j = 0;
        while (j < 4)
        {
            board[i][j] = 0;
            j++;
        }
        i++;
    }
}

int board_changed(int before[4][4], int after[4][4])
{
    int i = 0;
    int j;
    while (i < 4)
    {
        j = 0 ;
        while (j < 4)
        {
            if(before[i][j] != after[i][j])
                return(1);
            j++;
        }
        i++;
    }
    return(0);
}

void copy_board(int src[4][4], int dest[4][4])
{
    int i = 0;
    int j;
    while (i < 4)
    {
        j = 0;
        while (j < 4)
        {
            dest[i][j] = src[i][j];
            j++;
        }
        i++;
    }
}

void print_board(int board[4][4])
{
    int i = 0;
    int j = 0;

    while (i < 4)
    {
        j = 0;
        while (j < 4)
        {
            print_tile(board[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }
}