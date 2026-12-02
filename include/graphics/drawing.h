#pragma once
#include "raylib.h"

typedef struct{
    int SCREEN_WIDTH;
    int SCREEN_HEIGHT;
    int SIZE_SQUARES;
    Color BLACK_COLOR;
    Color WHITE_COLOR;
    Texture2D* WHITE_PIECES;
    Texture2D* BLACK_PIECES;
}Screen_data_t;

extern Screen_data_t SC_DATA;

void init_sc_data();
void init_sc_assets();
void makeBoard();
void drawAll();
void free_sc_data();