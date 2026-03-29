//
// Created by Colby Green on 3/23/26.
//

#include "fibonacci.h"

int fibonacci::fib(int n) {
    if (n<3) {
        return 1;
    }
    return fib(n-1) + fib(n-2);
}
