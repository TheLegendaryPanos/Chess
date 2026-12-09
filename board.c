#include <stdio.h>
#include <stdbool.h>

bool board_maker(){

    for(int i = 0; i < 8; i++){
        printf(" ______");
    }
    printf("\n\n\n");
    for( int i = 0; i < 8; i++){
        printf("|\n|\n|");
        for(int j = 0; j < 8; j++){
            printf("      |\n      |\n");
            printf("______|");
        }
        printf("\n");
    }
    return true;
}

int main(void) {
    board_maker();
    return 0;
}