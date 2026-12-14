#ifndef GAME_H
#define GAME_H

#include "board.h"
#include "movement.h"
#include "input.h"

void play_turn(int board[4][4], char key);
int is_game_over(int board[4][4]);
void start_game(int board[4][4]);
#endif