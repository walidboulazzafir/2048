#include "movement.h"

void move_left(int board[4][4])
{
    int position = 0;
    int j ;
    int i = 0;

    while (i < 4)
    {
        position = 0;
        j = 0;

        while (j < 4)
        {
            if (board[i][j] != 0)
            {
                board[i][position] = board[i][j];
                position++;
            }
            j++;
        }
        while (position < 4)
        {
            board[i][position] = 0;
            position++;
        }
        i++;
    }
}

void merge_left(int board[4][4])
{
    int i = 0;
    int j;

    while (i < 4)
    {
        j = 0;
        while (j < 3)
        {
            if(board[i][j] != 0 && board[i][j] == board[i][j + 1])
            {
                board[i][j] += board[i][j + 1];
                board[i][j + 1] = 0;
                j += 2;
            }
            else
                j++;
        }
        i++;
    }
}

void move_right(int board[4][4])
{
    int position;
    int j;
    int i = 0;

    while (i < 4)
    {
        position = 3;
        j = 3;

        while (j >= 0)
        {
            if (board[i][j] != 0)
            {
                board[i][position] = board[i][j];
                position--;
            }
            j--;
        }
        while (position >= 0)
        {
            board[i][position] = 0;
            position--;
        }
        i++;
    }
}

void merge_right(int board[4][4])
{
    int i = 0;
    int j;

    while (i < 4)
    {
        j = 3;
        while (j > 0)
        {
            if(board[i][j] != 0 && board[i][j] == board[i][j - 1])
            {
                board[i][j] += board[i][j - 1];
                board[i][j - 1] = 0;
                j -= 2;
            }
            else
                j--;
        }
        i++;
    }
}

void move_up(int board[4][4])
{
    int position = 0;
    int j = 0;
    int i;

    while (j < 4)
    {
        position = 0;
        i = 0;

        while (i < 4)
        {
            if (board[i][j] != 0)
            {
                board[position][j] = board[i][j];
                position++;
            }
            i++;
        }
        while (position < 4)
        {
            board[position][j] = 0;
            position++;
        }
        j++;
    }
}

void merge_up(int board[4][4])
{
    int i;
    int j = 0;

    while (j < 4)
    {
        i = 0;
        while (i < 3)
        {
            if(board[i][j] != 0 && board[i][j] == board[i + 1][j])
            {
                board[i][j] += board[i + 1][j];
                board[i + 1][j] = 0;
                i += 2;
            }
            else
                i++;
        }
        j++;
    }
}

void move_down(int board[4][4])
{
    int position;
    int j = 0;
    int i;

    while (j < 4)
    {
        position = 3;
        i = 3;

        while (i >= 0)
        {
            if (board[i][j] != 0)
            {
                board[position][j] = board[i][j];
                position--;
            }
            i--;
        }
        while (position >= 0)
        {
            board[position][j] = 0;
            position--;
        }void merge_down(int board[4][4]);
        j++;
    }
}

void merge_down(int board[4][4])
{
    int i;
    int j = 0;

    while (j < 4)
    {
        i = 3;
        while (i > 0)
        {
            if(board[i][j] != 0 && board[i][j] == board[i - 1][j])
            {
                board[i][j] += board[i - 1][j];
                board[i - 1][j] = 0;
                i -= 2;
            }
            else
                i--;
        }
        j++;
    }    
}

void handle_move(int board[4][4], char key)
{
    if(key == 'w' || key == 'W')
    {
        move_up(board);
        merge_up(board);
        move_up(board);
    }
    else if(key == 'a' || key == 'A')
    {
        move_left(board);
        merge_left(board);
        move_left(board);
    }
    else if(key == 's' || key == 'S')
    {
        move_down(board);
        merge_down(board);
        move_down(board);
    }
    else if(key == 'd' || key == 'D')
    {
        move_right(board);
        merge_right(board);
        move_right(board);
    }
}