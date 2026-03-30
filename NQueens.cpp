//
// Created by Colby Green on 3/23/26.
//

#include "NQueens.h"

#include <iostream>
/*
 * The N-Queen is the problem of placing N chess queens on an N×N chessboard
 * so that no two queens attack each other.
 * A queen is can attach any chess piece that share the same row, column, or diagonal.
 */

NQueens::NQueens(int Queens) {
    board.resize(Queens);
}

void NQueens::solveNQueens(int totalQueens) {

    for (int boardPos = 0; boardPos < board.size(); boardPos++) {
        if (Place(totalQueens, boardPos)) {
            board[totalQueens] = boardPos;

            if (totalQueens == board.size() - 1) {
                for (int PlacedQueen : board) {
                    std::cout << PlacedQueen << " ";
                }
                std::cout << '\n';
            }

            else {
                solveNQueens(totalQueens + 1);
            }
        }
    }
}

bool NQueens::Place(int currentQueen, int currentPosition) {
    for (int previousQueen = 0; previousQueen < currentQueen; previousQueen++) {
        if (board[previousQueen] == currentPosition || std::abs(board[previousQueen] - currentPosition) == std::abs(previousQueen - currentQueen)) {
            return false;
        }
    }
    return true;
}