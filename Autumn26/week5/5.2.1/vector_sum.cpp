#include <iostream>
#include <vector>

// maybe not the most efficient way:
double sum_vector(std::vector<double> vin){

    double sum = 0;

    for(int i = 0; i < vin.size(); i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    std::vector<double> v;
    int nummer, tmp;

    std::cout << "wie viele: " << std::endl;
    std::cin >> nummer;

    for(int i = 0; i < nummer; i++){
        std::cout << "nummer bitte: " << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "the sum is: " << sum_vector(v) << std::endl;

}