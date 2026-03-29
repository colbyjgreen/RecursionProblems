#include <iostream>
#include "fibonacci.h"
#include "NQueens.h"
#include "teddybear.h"
int main() {
    NQueens queens(5);
    queens.solveNQueens(0);
    teddybear bear;
    std::cout << bear.teddybeargame(250) << "\n";
    std::cout << bear.teddybeargame(42)<< "\n";
    std::cout << bear.teddybeargame(84)<< "\n";
    std::cout << bear.teddybeargame(53)<< "\n";
    std::cout << bear.teddybeargame(41)<< "\n";
    fibonacci fib;
    for (int i=1;i<10;i++) {
        std::cout << fib.fib(i)<< " ";
    }
    return 0;
}