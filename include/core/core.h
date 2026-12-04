#pragma once


//Thanks Sebastian League the piece are uint8 CTTT
//T is the type and C is the color
#include <stdbool.h>
#include <stdint.h>
typedef enum{
    PIECE_NONE = 0,
    PIECE_PAWN = 1,
    PIECE_ROOK = 2,
    PIECE_KNIGHT = 3,
    PIECE_FOOL = 4,
    PIECE_QUEEN = 5,
    PIECE_KING = 6,
    PIECE_BLACK = 8,
    PIECE_WHITE = 0,
}Pieces;

typedef uint8_t piece_t;

typedef uint8_t case_t;

#define NULLCASE  0b11111111

typedef struct {
    case_t from;
    case_t to;
} move_t;

typedef struct {
    piece_t board_pieces[8][8];
    bool WHITE_TURN;
}Game_t;


void clear_board();

//On va faire une game par instance
extern Game_t el_game;