#include "raylib.h"
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

#include "graphics/drawing.h"
#include "core/core.h"
#include "utils.h"

void init_sc_data(){
    SC_DATA.BLACK_COLOR = DARKGRAY;
    SC_DATA.WHITE_COLOR = BEIGE;
    SC_DATA.SIZE_SQUARES = 50;
    SC_DATA.SCREEN_HEIGHT = 500;
    SC_DATA.SCREEN_WIDTH = 500;
    SC_DATA.BLACK_PIECES = malloc(sizeof(Texture2D)*6);
    SC_DATA.WHITE_PIECES = malloc(sizeof(Texture2D)*6);
    SC_DATA.CASE_SELECTED = 0;
    SC_DATA.IS_SELECTED = false;
    SC_DATA.PIECE_MOUSE = PIECE_NONE;
}

void init_sc_assets(){
    Image spritesheet = LoadImage("data/Piece.png");
    for (int piece_id = 0;piece_id < 6;piece_id++){
        Image piece_white = ImageFromImage(spritesheet,(Rectangle){50*piece_id,0,50,50});
        Image piece_black = ImageFromImage(spritesheet,(Rectangle){50*piece_id,50,50,50});
        SC_DATA.WHITE_PIECES[piece_id] = LoadTextureFromImage(piece_white);
        SC_DATA.BLACK_PIECES[piece_id] = LoadTextureFromImage(piece_black);
        UnloadImage(piece_white);
        UnloadImage(piece_black);
    }
    UnloadImage(spritesheet);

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

void make_piece(){
    for (int j =0;j<8;j++){
        for (int i=0;i<8;i++){
            if (el_game.board_pieces[i][j] != PIECE_NONE){
                    if (!(SC_DATA.IS_SELECTED && SC_DATA.CASE_SELECTED == MERGE_INDEX(i, j))){
                        piece_t p = el_game.board_pieces[i][j];
                        if (p & PIECE_BLACK){
                            DrawTexture(SC_DATA.BLACK_PIECES[(p & 0b111)-1], 50*((1+j)), 50*(8-(i)),WHITE);
                        }else{
                            DrawTexture(SC_DATA.WHITE_PIECES[(p & 0b111)-1], 50*((1+j)), 50*(8-(i)), WHITE);
                        }
                }
            }
        }
    }
}

void print_mouse_piece(){
    if (SC_DATA.PIECE_MOUSE != PIECE_NONE){
        piece_t p = SC_DATA.PIECE_MOUSE;
        if (!(GetMouseX() == 0 && GetMouseY() == 0)){
            if (p & PIECE_BLACK){
                DrawTexture(SC_DATA.BLACK_PIECES[(p & 0b111)-1],GetMouseX() - SC_DATA.SIZE_SQUARES/2, GetMouseY()-SC_DATA.SIZE_SQUARES/2, WHITE);
            }else{
                DrawTexture(SC_DATA.WHITE_PIECES[(p & 0b111)-1],GetMouseX()-SC_DATA.SIZE_SQUARES/2, GetMouseY()-SC_DATA.SIZE_SQUARES/2, WHITE);
            }
    }

    }
}

void print_turn(){
    if (el_game.WHITE_TURN){
        DrawText("White to move", SC_DATA.SCREEN_WIDTH/3, 20, 25, BLACK);
    }else {
        DrawText("Black to move", SC_DATA.SCREEN_WIDTH/3, 20, 25, BLACK);
    }
}


void free_sc_data(){
    for (int i =0;i<6;i++){
        UnloadTexture(SC_DATA.WHITE_PIECES[i]);
        UnloadTexture(SC_DATA.BLACK_PIECES[i]);
    }
    free(SC_DATA.BLACK_PIECES);
    free(SC_DATA.WHITE_PIECES);
}

void drawAll(){
    BeginDrawing();
    ClearBackground(GRAY);
    makeBoard();
    make_piece();
    print_turn();
    print_mouse_piece();
    EndDrawing();
}