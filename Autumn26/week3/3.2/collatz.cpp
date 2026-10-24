#include <iostream>

int main(){
    int n, i = 0, max = 0;

    std::cin >> n;

    std::cout << n << "\t";

    while (n!=1){

        if(n > max){
            max = n;
        }

        if (n%2 == 0){
            n = n / 2;
        }
        else{
            n = 3*n + 1;
        }

        std::cout << n << "\t";
        i++;

    }

    std::cout << std::endl;
    std::cout << "Number of steps: " << i << std::endl;
    std::cout << "Maximum Number: " << max << std::endl;

}