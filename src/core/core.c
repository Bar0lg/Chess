#include "core/core.h"

void clear_board(){
    for (int i = 0;i<8;i++){
        for (int j=0;j<8;j++){
            el_game.board_pieces[i][j] = PIECE_NONE;
        }
    }
}