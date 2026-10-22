#include <iostream>

int main(){
    int a, b, q = 0;

    std::cin >> a >> b;
    int tmp = a;
    while(a >= b){
        a = a - b;
        q++;
    }

    std::cout << tmp << " / " << b << " = " << q << " rem " << a << std::endl;
}