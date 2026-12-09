#include <stdio.h>
#include <stdbool.h>

bool board_maker(){
    for( int i = 0; i < 8; i++){
        printf("#\n");
    }
    return true;
}

int main(void) {
    board_maker();
    return 0;
}