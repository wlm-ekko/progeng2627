#include <iostream>

int main(){
    double acc = 1, x, n;

    std::cin >> x >> n;
    
    for (int i = 0; i < n; i++){
        acc = x * acc;
    } 
    std::cout<< x << "^" << n << " = " << acc << std::endl;
}