#include "core/core.h"
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>




void fen_setter(char* s){
    clear_board();
    int i = 7;
    int j = 0;
    char c = s[0];
    int c_i = 0;
    while (c != ' '){
        switch (c) {
            case 'p':
                el_game.board_pieces[i][j] = PIECE_PAWN| PIECE_BLACK;
                j++;
                break;
            case 'n':
                el_game.board_pieces[i][j] = PIECE_KNIGHT| PIECE_BLACK;
                j++;
                break;
            case 'b':
                el_game.board_pieces[i][j] = PIECE_FOOL| PIECE_BLACK;
                j++;
                break;
            case 'r':
                el_game.board_pieces[i][j] = PIECE_ROOK| PIECE_BLACK;
                j++;
                break;
            case 'q':
                el_game.board_pieces[i][j] = PIECE_QUEEN| PIECE_BLACK;
                j++;
                break;
            case 'k':
                el_game.board_pieces[i][j] = PIECE_KING| PIECE_BLACK;
                j++;
                break;
            case 'P':
                el_game.board_pieces[i][j] = PIECE_PAWN;
                j++;
                break;
            case 'N':
                el_game.board_pieces[i][j] = PIECE_KNIGHT;
                j++;
                break;
            case 'B':
                el_game.board_pieces[i][j] = PIECE_FOOL;
                j++;
                break;
            case 'R':
                el_game.board_pieces[i][j] = PIECE_ROOK;
                j++;
                break;
            case 'Q':
                el_game.board_pieces[i][j] = PIECE_QUEEN;
                j++;
                break;
            case 'K':
                el_game.board_pieces[i][j] = PIECE_KING;
                j++;
                break;
            case '/':
                j = 0;
                i--;
                break;
            default:
                j += c - '0';
        }
        c_i++;
        c = s[c_i];

    }
    c_i++;
    printf("%c",s[c_i]);
    if (s[c_i] == 'b'){
        el_game.WHITE_TURN = false;
    }else{
        el_game.WHITE_TURN = true;
    }
}