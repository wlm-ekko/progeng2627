#include <iostream>

void perimeter_and_area(double l1, double l2, double& a, double& p){
    p = 2*(l1 + l2);
    a = l1 * l2;
}

int main(){
    double area, perimeter, length, width;

    std::cout << "Enter the length and width of the rectangle: " << std::endl;

    std::cin >> length >> width;

    perimeter_and_area(length, width, area, perimeter);

    std::cout << "Perimeter: " << perimeter << std::endl << "Area: " << area << std::endl;
}