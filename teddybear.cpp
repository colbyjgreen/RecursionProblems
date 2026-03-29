//
// Created by Colby Green on 3/23/26.
//

#include "teddybear.h"

bool teddybear::teddybeargame(int n) {

    if (n==42) {
        return true;
    }
    if (n<42) {
        return false;
    }

    if (n%2==0) {
        if (teddybeargame(n/2)) {
            return true;
        }
    }

    if (n%4==0 || n%3==0) {
        int lastd = n%10; //last digit of the number
        int secondlastd = n%100/10; //second to last digit of the number
        if (lastd*secondlastd!=0) {
            if (teddybeargame(n-(lastd*secondlastd))) {
                return true;
            }
        }
    }

    if (n%5==0) {
        if (teddybeargame(n-42)) {
            return true;
        }
    }
    return false;
}