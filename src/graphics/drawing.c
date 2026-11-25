#include "raylib.h"
#include <stdlib.h>

#include "graphics/drawing.h"

void init_data(){
    SC_DATA.BLACK_COLOR = BLACK;
    SC_DATA.WHITE_COLOR = RAYWHITE;
    SC_DATA.SIZE_SQUARES = 50;
    SC_DATA.SCREEN_HEIGHT = 500;
    SC_DATA.SCREEN_WIDTH = 500;
    SC_DATA.BLACK_PIECES = NULL;
    SC_DATA.WHITE_PIECES = NULL;
}

void makeBoard(){
    for (int i = 0;i< 8;i++){
        for (int j = 0;j<8;j++){
            DrawRectangle(SC_DATA.SIZE_SQUARES*(1+j), 
            SC_DATA.SIZE_SQUARES*(1+i), 
            SC_DATA.SIZE_SQUARES, 
            SC_DATA.SIZE_SQUARES,
            (((i*8+j + ((i%2)==0?0:1)) % 2) == 0) ? SC_DATA.WHITE_COLOR:SC_DATA.BLACK_COLOR);
        }
    }
}

void drawAll(){
    BeginDrawing();
    ClearBackground(GRAY);
    makeBoard();
    EndDrawing();
}