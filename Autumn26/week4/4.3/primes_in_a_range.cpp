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

void primes_in_a_range(int a, int b){
    for(int i = a; i <= b; i++){
        if(smallest_factor(i) == 0){
            std::cout << i << std::endl;
        }
    }
}

int main(){
    int a, b;
    std::cin >> a >> b;
    primes_in_a_range(a, b);
}