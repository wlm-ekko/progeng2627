#include <iostream>

int main(){
    int pin = 3498, attempt;
    std::cout << "enter the pin: ";
    std::cin >> attempt;

    while(attempt!=pin){
        std::cout << "incorrect" << std::endl;
        std::cout << "enter the pin: ";
        std::cin >> attempt;
    }
    std::cout << "yay you got it right" << std::endl;
}