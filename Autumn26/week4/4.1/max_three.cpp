#include <iostream>

double max_of_three(double a, double b, double c){
    double max;

    if(a > b){
        if(a >= c){
            max = a;
        }
        else if(c >= b){
            max = c;
        }
    }
    else if(b > a){
        if(b >= c){
            max = b;
        }
        else if(c >= a){
            max = c;
        }
    }
    else{
        max = a;
    }

    return max;

}

int main(){
    std::cout << (max_of_three(0, 1, 2)== 2) << std::endl;
    std::cout << (max_of_three(1, 0, 2)== 2) << std::endl;
    std::cout << (max_of_three(1, 2, 0)== 2) << std::endl;
    std::cout << (max_of_three(2, 1, 0)== 2) << std::endl;
    std::cout << (max_of_three(0, 2, 1)== 2) << std::endl;
    std::cout << (max_of_three(2, 0, 1)== 2) << std::endl;
    std::cout << (max_of_three(2, 2, 0)== 2) << std::endl;
    std::cout << (max_of_three(2, 0, 2)== 2) << std::endl;
    std::cout << (max_of_three(0, 2, 2)== 2) << std::endl;
    std::cout << (max_of_three(2, 2, 2)== 2) << std::endl;
}