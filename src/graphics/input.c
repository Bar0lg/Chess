#include "core/core.h"
#include "graphics/drawing.h"
#include "raylib.h"
#include "utils.h"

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
    case_t tmp = which_case(GetMouseX(), GetMouseY());
    printf("%d %d \n",I_INDEX(tmp),J_INDEX(tmp));
}