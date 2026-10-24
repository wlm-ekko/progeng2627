#include <iostream>

int main(){
    int total = 0, time;

    for(int i = 1; i < 8; i++){
        std::cout << "Minutes studied on day " << i << ": ";
        std::cin >> time;
        total = total + time;
    }

    std::cout << "Total time spent studying this week: " << total << " minutes" << std::endl;

}