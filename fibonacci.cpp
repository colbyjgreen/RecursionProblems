//
// Created by Colby Green on 3/23/26.
//

#include "fibonacci.h"
//Simple Fibonacci sequence.
int fibonacci::fib(int n) {
    if (n<3) { //We need to make sure it isn't less than 3, as if it is we would run infinitely.
        return 1;
    }
    return fib(n-1) + fib(n-2);
}
