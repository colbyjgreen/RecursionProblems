//
// Created by Colby Green on 3/23/26.
//

#ifndef TREES_NQUEENS_H
#define TREES_NQUEENS_H
#include <vector>

class NQueens {
    std::vector<int> board;
public:
    NQueens(int Queens);
    bool Place(int k, int i);
    void solveNQueens(int totalQueens);
};


#endif //TREES_NQUEENS_H