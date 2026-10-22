#include <iostream>

int main(){
    double acc = 0, n, average;
    double i = 0;

    std::cout << "enter a number: " << std::endl;
    std::cin >> n;

    while(n != 0){
        i = i + 1;

        acc = acc + n;

        average = acc/i;

        std::cout << "the average so far is: " << std::endl << average << std::endl;

        std::cout << "enter a number: " << std::endl;
        std::cin >> n;

    }
}