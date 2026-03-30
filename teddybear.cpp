//
// Created by Colby Green on 3/23/26.
//

#include "teddybear.h"
/* The Point of Teddy Bear Picnic is to see if a number can be turned into 42 after some math.
*  Importantly, you must check if any order of the math works, meaning we must run recursively.
*
*  The rules are:
*  If n is even, then you may give back exactly n/2 bears.
*  If n is divisible by 3 or 4, then you may multiply the last two digits of n and give back this many bears.
*  If n is divisible by 5, then you may give back exactly 42 bears.
*/

bool teddybear::teddybeargame(int n) {

    if (n==42) { //The first Check we do, ensure we don't need to run extra code.
        return true;
    }
    if (n<42) { //Second Check, since we can't add, if it's less than, we return false.
        return false;
    }

    if (n%2==0) { //Here we can check if it is divisible by 2.
        if (teddybeargame(n/2)) {//We only want to run this after we are sure it is divisible by two.
            return true;
        }
    }

    if (n%4==0 || n%3==0) { //Next rule, If divisible by 4 or 3, multiply last two digits and subtract.

        int lastd = n%10; //last digit of the number
        int secondlastd = n%100/10; //second to last digit of the number
        if (lastd!=0) { //check so we don't run unneeded logic (any digit ending in 0)
            if (teddybeargame(n-(lastd*secondlastd))) {
                return true;
            }
        }
    }

    if (n%5==0) { //If divisible by 5 we subtract by 42.
        if (teddybeargame(n-42)) {
            return true;
        }
    }
    return false;
}