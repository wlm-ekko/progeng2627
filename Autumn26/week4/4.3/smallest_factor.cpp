#include <iostream>

int smallest_factor(int n){

    bool found_factor = false;

    for(int cf = 2; cf < n; cf++){

        if( (n % cf) == 0){ // n can be divided by cf...
            return cf;
        }

    }
    return 0;
}

int main(){
    std::cout << (smallest_factor(49) == 7) << std::endl;
    std::cout << (smallest_factor(52) == 2) << std::endl;
    std::cout << (smallest_factor(51) == 3) << std::endl;
    std::cout << (smallest_factor(47) == 0) << std::endl;
}