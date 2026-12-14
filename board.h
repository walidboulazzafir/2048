#ifndef BOARD_H
#define BOARD_H
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void    init_board(int board[4][4]);
void copy_board(int src[4][4], int dest[4][4]);
int board_changed(int before[4][4], int after[4][4]);
void rand_num(int board[4][4]);
int has_empty_cell(int board[4][4]);
void print_board(int board[4][4]);
#endif