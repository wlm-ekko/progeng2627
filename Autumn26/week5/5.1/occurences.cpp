#include <iostream>
#include <vector>

int main(){
    int n, tmp, t, occ = 0;
    std::vector<int> v;
    std::vector<int> indicies;

    std::cout << "please enter n: " << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cout << "please enter a number: " << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "please enter t: " << std::endl;
    std::cin >> t;

    for(int i = 0; i < v.size(); i++){
        if(v.at(i) == t){
            occ += 1;
            indicies.push_back(i);
        }
    }
    if(occ > 0){
        std::cout << "there are " << occ << " occurences of " << t << " at indicies: " << std::endl;
    }
    else{
        std::cout << "there are no occurences of " << t << std::endl;
    }
    
    for(int i = 0; i < indicies.size(); i++){
        std::cout << indicies.at(i) << std::endl;
    }
}