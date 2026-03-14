#include <iostream>


int myNum = 3;
void printNum();

int main(){


    int myNum = 1;
    printNum();
    std::cout << ::myNum;

    return 0;
}

void printNum(){
    int myNum = 2;
    std::cout << ::myNum;
}

///Global variables are parts that affect the entire program while local only affects 
/// function scopes.
/// :: = Resorts to Global values rather than locally
