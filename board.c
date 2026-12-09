#include <stdio.h>
#include <stdbool.h>

bool board_maker(){
    char board[8][8];
    for(int i=0; i<8; i++){
        for(int j=0; j<8; j++){
            board[i][j] = '.';
        }
    }
    for( int i = 0; i < 8; i++){
        printf("%d", i + 1);
        for(int j = 0; j < 8; j++){
            printf(" %c", board[i][j]);
        }
        printf("\n");
    }
    printf(" ");
    for(int i = 65; i < 73; i++){
        printf(" %c", i);
    }
    printf("\n");
    return true;
}

int main(void) {
    board_maker();
    return 0;
}