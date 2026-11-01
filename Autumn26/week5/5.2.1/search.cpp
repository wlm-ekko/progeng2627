#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){
    for(int i=0; i < vin.size(); i++){
        if(vin.at(i) == n){
            return i;
        }
    }

    return -1;
}

int main(){
    std::vector<int> v{3, 10, -1, -20, 20, 15, 2};

    int n = -20, expected_result = 3;

    std::cout << (search_vector(n, v) - expected_result) << std::endl;
}