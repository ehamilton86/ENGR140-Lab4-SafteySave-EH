// This page is holding the "bodies" of all my functions. These functions are waiting to be called
#include "newdemo.h"
#include <iostream>

void displayMenu() {                                       // Menu 
   
    std::cout << "\n=== Calculator Menu ===" << std::endl;
    std::cout << "1. Add" << std::endl;
    std::cout << "2. Subtract" << std::endl;
    std::cout << "3. Multiply" << std::endl;
    std::cout << "4. Divide" << std::endl;
    std::cout << "5. Kill\n" << std::endl;
}

void MenuOptionError() {
    std::cout << "\nError: Not a menu option. Try again <3" << std::endl;
}

void displayGenError() {
    std::cout << "Error: System Error, Please Try Again\n" << std::endl;
}

void TheyDone() {
    std::cout << "Closing Fancy Calculator!" << std::endl;
}

void ClosingMessage() {
    std::cout << "Thank you for using Fancy Calculator <3 Have a good day!" << std::endl;
}

void Error() {
    std::cout << "Error: improper imput, Please Try Again\n" << std::endl;
}
double add(double a, double b) {
    double result = a + b;                            // 'result' is a local variable
    return result;
}
double subtract(double a, double b) {
        double result = a - b; 
        return result;
}
double multiply(double a, double b) {
    double result = a * b;
    return result;
}
double divide(double a, double b) {
    if (b == 0) {
        std::cout << "Error: Division by Zero." << std::endl;
        std::cout << "Division by zero is illigal in the known world, and in the US is punishable with up to 5 years jail time!" << std::endl;
        std::cout << "Division by Zero is known to cause cancer in the state of California!" << std::endl;
        return 0;                                                 
    }
    double result = a / b;
    return result;
}
