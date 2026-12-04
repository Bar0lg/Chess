
#include "raylib.h"

#include "graphics/drawing.h"
#include "core/core.h"
#include "core/fen.h"
#include "graphics/input.h"

#include <stdio.h>
#include <stdlib.h>

Screen_data_t SC_DATA;
Game_t el_game;


int main(void)
{
    init_sc_data();
    InitWindow(SC_DATA.SCREEN_WIDTH,SC_DATA.SCREEN_HEIGHT, "Chess Engine");
    init_sc_assets();
    
    fen_setter("rnbqkbnr/pp1ppppp/8/2p5/4P3/8/PPPP1PPP/RNBQKBNR w KQkq c6 0 2");
    
    while(!WindowShouldClose()){
        handle_input();
        drawAll();
    }
    free_sc_data();
    return 0;
}