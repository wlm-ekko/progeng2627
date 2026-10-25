#include <iostream>
#include <cmath>

double mypow(double base, int exp){
    double result = 1; 
    // we declare a variable for the result
    // (should it be initialised? to what value?)

    // TODO: use a for loop to implement the repeated multiplication algorithm 
    // so that at the end of the loop variable result contains base^exp
    for(int i = 0; i < exp; i++){
        result = result * base;
    }

    return result;
    // at the end we return the value we computed
    // we *do not print* anything in the function
}

double sum_of_powers(double x, double n){
    double acc = 0;
    for(int i=1; i <= n; i++){
        acc = acc + mypow(x, i);
    }
    return acc;
}

int main(){
    std::cout << (sum_of_powers(2, 4)== 30) << std::endl;
}