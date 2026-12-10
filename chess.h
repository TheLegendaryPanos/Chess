#ifndef CHESS_H
#define CHESS_H
#include <stdio.h>
#include <stdbool.h>
//δημιουργει ενα στρακ για να μην board και αρχικοποιει τις συναρτησεις
typedef struct {
    const char *cells[8][8];
} Board;
Board board_maker(void);
void show_board(Board b);

#endif // CHESS_H