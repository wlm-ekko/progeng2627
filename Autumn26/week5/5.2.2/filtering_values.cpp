#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for(int i = 0; i < vin.size(); i++){
        if(t > vin.at(i)){
            vout.push_back(vin.at(i));
        }
    }
}

int main(){
    std::vector <double> v1 = {12, 43, 6 , 5, 44, 435, 435}, v2;
    int t = 50;

    filter_v(v1, t, v2);

    std::cout << "printing vector:" << std::endl;
        for(int i = 0; i < v2.size(); i++){
            std::cout << v2[i] << std::endl;
        }
}