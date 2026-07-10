// header file library - input and output objects
#include <iostream>

// Lets us use names for objects and variables from the standard library
// - std is the C++ standard library
// - can also access it by using std:: __what you want__
using namespace std;

// must be before main()
int printNumbers() {
    cout << "Printing Numbers \n";
    cout << 3 << '\n';
    cout << 3 + 3 << '\n';
    cout << 2 * 5;
    return 0;
}

int main() {
    cout << "Hello World! \n";
    // std::cout << "Hello..."
    // - explicitly saying using cout from std namespace
    
    // without \n, prints everything on same line
    // \n\n (two of them) will create a blank line
    cout << "I am learning C++ \n\n";

    // another way to add a new line
    cout << endl;

    // run a function
    printNumbers();
    return 0;
}


