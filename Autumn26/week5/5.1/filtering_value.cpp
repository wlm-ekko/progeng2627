#include <iostream>
#include <vector>

int main(){
    int n, tmp, t;
    std::vector<int> v;

    std::cout << "please enter n: " << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cout << "please enter a number: " << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "please enter t: " << std::endl;
    std::cin >> t;

    std::cout << "the numbers less than t are: " << std::endl;

    for(int i = 0; i < v.size(); i++){
        if(v.at(i) < t){
            std::cout << v.at(i) << std::endl;
        }
    }
}