
#include "chess.h"


Board board_maker(void) {
    Board b;

    //  αρχικοποίηση όλων των τετραγώνων
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            b.cells[i][j] = ".";
        }
    }

    // 2. πιόνια
    for (int j = 0; j < 8; j++) {
        b.cells[1][j] = "bp";
        b.cells[6][j] = "wp";
    }

    // 3. Μαύρα κομμάτια
    b.cells[0][0] = "br"; b.cells[0][7] = "br";
    b.cells[0][1] = "bn"; b.cells[0][6] = "bn";
    b.cells[0][2] = "bb"; b.cells[0][5] = "bb";
    b.cells[0][3] = "bq"; b.cells[0][4] = "bk";

    // 4. Λευκά κομμάτια
    b.cells[7][0] = "wr"; b.cells[7][7] = "wr";
    b.cells[7][1] = "wn"; b.cells[7][6] = "wn";
    b.cells[7][2] = "wb"; b.cells[7][5] = "wb";
    b.cells[7][3] = "wq"; b.cells[7][4] = "wk";
    //γυρναει το board
    return b;
}
