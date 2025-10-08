// This page is my "active" page. I call funtions from calculator.cpp to main.cpp

#include "newdemo.h"
#include <iostream>

int main() {

    int MenuItem;                                                                                      // Will only accept basic a basic int, other imputs will cause errors

    double a;
    double b;
    
    bool answer;

    std::cout << "Welcome to Fancy Calculator" << std::endl;                                           // Text which only appears once apon opening code
    std::cout << "* wispered quietly * It may not look fancy to you but I assure you it is" << std::endl;
    std::cout << "\n Pick an option from the menu to start!" << std::endl;
    
    do {                                                                                               // Loop, allows code to be repeated until the user closes it
        displayMenu();                                                                                 // Menu is stored in Calculator.cpp

        std::cin >> MenuItem;
        if (MenuItem != 1 && MenuItem != 2 && MenuItem != 3 && MenuItem != 4 && MenuItem != 5) {       // basic Error
            Error();
        }
        else if (MenuItem == 1) {                                                                      // Addition
            std::cout << "\nEnter the two numbers you would like to Add!" << std::endl;
            std::cout << "Number 1: " << std::endl;                                                    // User imput for addition
            std::cin >> a;
            std::cout << "Number 2: " << std::endl;
            std::cin >> b;
            double result = add(a, b);
            std::cout << "Answer: " << a << " + " << b << " = " << result << std::endl;

            std::cout << "Would you like to continue? (Type 1 for Yes, and 2 for No)" << std::endl;    // Continue(Y/N) code
            std::cin >> answer;                                                                         
            if (answer == 0) {                                                               
                void TheyDone();
                MenuItem = 5;
            }
            else if (answer != 0 && answer != 1)
                Error();
        }
        else if (MenuItem == 2) {                                                                      // Subtraction
            std::cout << "\nEnter the two numbers you would to Subtract!" << std::endl;
            std::cout << "Number 1: " << std::endl;                                                    // User imput for subtraction
            std::cin >> a;
            std::cout << "Number 2: " << std::endl;
            std::cin >> b;
            double result = subtract(a, b);
            std::cout << "Answer: " << a << " - " << b << " = " << result << std::endl;

            std::cout << "Would you like to continue? (Type 1 for Yes, and 2 for No)" << std::endl;    // Continue(Y/N) code
            std::cin >> answer;
            if (answer == 0) {                                                                         // 0 = False or No
                void TheyDone();                                                                       // Prints a message
                MenuItem = 5;                                                                          // Completes the loop and ends the code
            }
            else if (answer != 0 && answer != 1)
                Error();
        }
        else if (MenuItem == 3) {                                                                      // Multiplication
            std::cout << "\nEnter the two numbers you would to Multiply!" << std::endl;
            std::cout << "Number 1: " << std::endl;                                                    // User imput for multiplication
            std::cin >> a;
            std::cout << "Number 2: " << std::endl;
            std::cin >> b;
            double result = multiply(a, b);
            std::cout << "Answer: " << a << " x " << b << " = " << result << std::endl;

            std::cout << "Would you like to continue? (Type 1 for Yes, and 2 for No)" << std::endl;    // Continue(Y/N) code
            std::cin >> answer;
            if (answer == 0) {
                void TheyDone();
                MenuItem = 5;
            }
            else if (answer != 0 && answer != 1)
                Error();
        }




        else if (MenuItem == 4) {                                                                       // Divishion
            std::cout << "\nEnter the two numbers you would to Divide!" << std::endl;                   // Basic text prompt 
            std::cout << "Number 1: " << std::endl;
            std::cin >> a;                                                                              // User imput for divishion
            std::cout << "Number 2: " << std::endl;
            std::cin >> b;
            if (b == 0) {
                ZeroError();
   
                std::cout << "Would you like to continue? (Type 1 for Yes, and 2 for No)" << std::endl;    // Continue(Y/N) code
                std::cin >> answer;
    
                if (answer == 0) {
                    void TheyDone();
                    MenuItem = 5;
                }
                else if (b != 0) {
                    double result = divide(a, b);
                    std::cout << "Answer: " << a << " / " << b << " = " << result << std::endl;

                    std::cout << "Would you like to continue? (Type 1 for Yes, and 2 for No)" << std::endl;     // Continue(Y/N) code
                    std::cin >> answer;
                }
                    if (answer == 0) {
                        void TheyDone();
                        MenuItem = 5;
                    }
                    else if (answer != 0 && answer != 1) {
                        Error();
                    }



                else if (MenuItem == 5) {
                    TheyDone();                                                                                 // Both tells the user what is happening and prevents the computer from printing error messages
                }
                else {
                    Error();                                                                          // Catch all Error, stored in calculator.cpp
                }
            } while (MenuItem != 5);
                    ClosingMessage();                                                                           // Ending message, stored in calculator.cpp
 
        }
