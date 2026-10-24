#include <iostream>

int main(){
    int n, acc = 1;

    std::cin >> n;

    for(int i = n; i > 0; i--){
        acc = i * acc;
    }

    std::cout << n << "! = " << acc << std::endl;

}