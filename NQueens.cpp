//
// Created by Colby Green on 3/23/26.
//

#include "NQueens.h"

#include <iostream>

NQueens::NQueens(int Queens) {
    x.resize(Queens);
}

bool NQueens::Place(int k, int i) {
    for (int j = 0; j < k; j++) {
        if (x[j] == i || std::abs(x[j] - i) == std::abs(j - k)) {
            return false;
        }
    }
    return true;
}

void NQueens::solveNQueens(int k) {
    for (int i = 0; i < x.size(); i++) {
        if (Place(k, i)) {
            x[k] = i;

            if (k == x.size() - 1) {
                for (int j : x) {
                    std::cout << j << " ";
                }
                std::cout << '\n';
            }

            else {
                solveNQueens(k + 1);
            }
        }
    }
}
