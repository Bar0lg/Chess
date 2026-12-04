#include "core/core.h"
#include "graphics/drawing.h"
#include "raylib.h"
#include "utils.h"

#include <stdbool.h>
#include <stdio.h>

case_t which_case(int pixel_x,int pixel_y){
    if (pixel_x < SC_DATA.SIZE_SQUARES || pixel_x > SC_DATA.SIZE_SQUARES*9 ){
        return NULLCASE;
    }
    if (pixel_y < SC_DATA.SIZE_SQUARES || pixel_y > SC_DATA.SIZE_SQUARES*9 ){
        return NULLCASE;
    }
    int number = (pixel_x - SC_DATA.SIZE_SQUARES) / SC_DATA.SIZE_SQUARES;
    int letter =( (SC_DATA.SIZE_SQUARES*8) - (pixel_y - SC_DATA.SIZE_SQUARES)) / SC_DATA.SIZE_SQUARES;
    return MERGE_INDEX(letter, number);
}

void handle_input(){
    if (IsMouseButtonPressed(0)){
        case_t c = which_case(GetMouseX(), GetMouseY());
        if (c == NULLCASE) return;
        int i = I_INDEX(c);
        int j = J_INDEX(c);
        if (!SC_DATA.IS_SELECTED){
            if (el_game.board_pieces[i][j] == PIECE_NONE) return;
            SC_DATA.IS_SELECTED = true;
            SC_DATA.CASE_SELECTED = MERGE_INDEX(i, j);
            SC_DATA.PIECE_MOUSE = el_game.board_pieces[i][j];
        }else{
            int i_old = I_INDEX(SC_DATA.CASE_SELECTED);
            int j_old = J_INDEX(SC_DATA.CASE_SELECTED);
            el_game.board_pieces[i_old][j_old] = PIECE_NONE;
            el_game.board_pieces[i][j] = SC_DATA.PIECE_MOUSE;
            SC_DATA.IS_SELECTED = false;
            SC_DATA.CASE_SELECTED = NULLCASE;
            SC_DATA.PIECE_MOUSE = PIECE_NONE;

        }
    }
}