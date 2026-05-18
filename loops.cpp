#include <iostream>

#include "log.h"
// This file demonstrates the use of loops in C++. It includes a simple for loop that iterates through a string and prints each character on a new line. Additionally, it logs a debugging message at the end of the loop.
int main () {
    // A simple for loop that iterates from 0 to 4 and logs "hello world" in each iteration.
    for (int i = 0; i < 5; i++)
    {
        Log("hello world");
    };

    // A while loop that does the same thing as the for loop above, but uses a different syntax.
    int i = 0; // Initialize the loop variable 'i' to 0 before the while loop
    while (i<5) {
        Log("hello world2");
        i++;    };
    return 0;
}