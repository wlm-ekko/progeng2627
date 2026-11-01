#include <iostream>
#include <vector>

int min_vector_element(const std::vector<double>& vin){
    double index = 0;
    if(vin.size() > 0){
        int min = vin.at(0);
        for(int i=0; i < vin.size(); i++){
            if(min > vin.at(i)){
                min = vin.at(i);
                index = i;
            }
        }
        return index;
    }
    else{
        return -1;
    }
}

int main(){
    std::vector<double> v{3, 0.5, -1, -20, 20, 15, 100302920584};

    double expected_result = 3;

    std::cout << (min_vector_element(v) - expected_result) << std::endl;
}