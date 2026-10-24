#include <iostream>
#include <string>

int main(){
    int guess, ub, lb;
    std::string input;

    std::cout << "Upper bound: ";
    std::cin >> ub;

    std::cout << "Lower bound: ";
    std::cin >> lb;

    while((input!="y")&&(input!="Y")){
        guess = lb + (ub - lb)/2;
        std::cout << "Is your number " << guess << "? (y, l, h)" << std::endl;
        std::cin >> input;
        if((input == "l")||(input == "L")){
            ub = guess;
        }
        else if((input == "h")||(input == "H")){
            lb = guess;
        }
    }
}