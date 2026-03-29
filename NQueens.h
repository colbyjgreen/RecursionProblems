//
// Created by Colby Green on 3/23/26.
//

#ifndef TREES_NQUEENS_H
#define TREES_NQUEENS_H
#include <vector>

class NQueens {
    std::vector<int> x;
public:
    NQueens(int Queens);
    bool Place(int k, int i);
    void solveNQueens(int k);
};


#endif //TREES_NQUEENS_H