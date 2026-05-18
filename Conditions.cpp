#include <iostream>
#include "log.h"

int main() {
    LOG_INFO("This is an info message.");
    LOG_WARNING("This is a warning message.");
    LOG_ERROR("This is an error message.");
    int x=6; // Declaration of an integer variable 'x' and initializing it with the value 6
    bool comparisonresult = x == 5; // This will evaluate to true if x is equal to 5, but it's a common mistake to use '=' instead of '==' 
    if (comparisonresult) { // This block will execute because comparisonresult is true
        Log("Hello world"); 
    }
    return 0;
}