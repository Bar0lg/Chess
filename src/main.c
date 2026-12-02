
#include "raylib.h"

#include "graphics/drawing.h"
#include "core/core.h"

#include <stdlib.h>

Screen_data_t SC_DATA;
Game_t el_game;


int main(void)
{
    init_sc_data();
    InitWindow(SC_DATA.SCREEN_WIDTH,SC_DATA.SCREEN_HEIGHT, "Hello World");
    init_sc_assets();
      
    for (int i = 0;i<8;i++){
        for (int j=0;j<8;j++){
            el_game.board_pieces[i][j] = PIECE_NONE;
        }
    }
    el_game.board_pieces[7][7] = PIECE_QUEEN | PIECE_BLACK;
    el_game.board_pieces[0][7] = PIECE_KING ;
    while(!WindowShouldClose()){
        drawAll();
    }
    free_sc_data();


    return 0;
}