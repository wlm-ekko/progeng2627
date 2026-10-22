#include <iostream>

int main(){
    double acc = 0, n;

    std::cout << "enter a number: " << std::endl;
    std::cin >> n;

    while(n != 0){

        acc = n + acc;

        std::cout << "the sum so far is: " << std::endl << acc << std::endl;

        std::cout << "enter a number: " << std::endl;
        std::cin >> n;

    }
}