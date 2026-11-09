#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for(int i = 0; i < vin1.size(); i++){
        vout.push_back(vin1.at(i));
    }
    for(int i = 0; i < vin2.size(); i++){
        vout.push_back(vin2.at(i));
    }
}

int main() {
    std::vector<int> v, v1 = {-1, 4, 3, 1, 8}, v2 = {3, 9, 4, -10};

    append_vectors(v1, v2, v);
    
    std::cout << "printing vector:" << std::endl;
        for(int i = 0; i < v.size(); i++){
            std::cout << v[i] << std::endl;
        }
}