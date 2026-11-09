#include <iostream>
#include <vector>

void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged) {
    int atv1 = 0, atv2 = 0;
    bool finished = false;
    while(!finished){
        if((atv1 < v1.size())&&(atv2 < v2.size())){
            if (v1.at(atv1) > v2.at(atv2)){
                merged.push_back(v2.at(atv2));
                atv2++;
            }
            else{
                merged.push_back(v1.at(atv1));
                atv1++;
            }
        }
        else if((atv1 >= v1.size())&&(atv2 < v2.size())){
            for(int i = atv2; i < v2.size(); i++){
                merged.push_back(v2.at(i));
            }
            finished = true;
        }
        else if((atv1 < v1.size())&&(atv2 >= v2.size())){
            for(int i = atv1; i < v1.size(); i++){
                merged.push_back(v1.at(i));
            }
            finished = true;
        }
        else{
            finished = true;
        }
    }
}

int main(){

    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;

    std::vector<int> expected_output;

    v1 = {1, 3, 5, 6};
    v2 = {4, 6, 10};
    expected_output = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }
}