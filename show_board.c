#include "chess.h"

void show_board(Board b) {
    // Εκτύπωση σκακιέρας
    for (int i = 0; i < 8; i++) {
        printf("%d", 8 - i);
        for (int j = 0; j < 8; j++) {
            printf(" %-2s", b.cells[i][j]);
        }
        printf("\n");
    }

    printf(" ");
    for (int i = 65; i < 73; i++) {
        printf(" %-2c", i);
    }
    printf("\n");
}