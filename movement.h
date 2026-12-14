#ifndef MOVEMENT_H
#define MOVEMENT_H
#include <stdlib.h>

void move_left(int board[4][4]);
void merge_left(int board[4][4]);
void move_right(int board[4][4]);
void merge_right(int board[4][4]);
void move_up(int board[4][4]);
void merge_up(int board[4][4]);
void move_down(int board[4][4]);
void merge_down(int board[4][4]);
void handle_move(int board[4][4], char key);
#endif