#include <iostream>

double max_of_two(double a, double b){
    double max;

    if(a > b){
        max = a;
    }
    else{
        max = b;
    }

    return max;

}

int main(){
    std::cout << (max_of_two(2, 3)== 3) << std::endl;
    std::cout << (max_of_two(2, 2)== 2) << std::endl;
    std::cout << (max_of_two(3, 2)== 3) << std::endl;
}