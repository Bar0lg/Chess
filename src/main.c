
#include "raylib.h"

#include "graphics/drawing.h"

Screen_data_t SC_DATA;

int main(void)
{
    init_data();
    InitWindow(SC_DATA.SCREEN_WIDTH,SC_DATA.SCREEN_HEIGHT, "Hello World");

    while(!WindowShouldClose()){
        drawAll();
    }


    return 0;
}