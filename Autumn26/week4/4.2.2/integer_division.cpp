#include <iostream>

void int_div(int a, int b, int& result, int& remainder){
    result = a/b;
    remainder = a % b;
}

int main(){
    int a, b, result, remainder;

    std::cout << "Enter a and b: " << std::endl;

    std::cin >> a >> b;

    int_div(a, b, result, remainder);

    std::cout << "Result: " << result << std::endl << "Remainder: " << remainder << std::endl;
}