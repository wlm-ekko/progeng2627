#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <cstdlib>

bool search_vector(std::string s, const std::vector<std::string>& vin){
    for(int i = 0; i < vin.size(); i++){
        if(vin.at(i) == s){
            return true;
        }
    }
    return false;
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for (int i = 0; i < vin1.size(); i++){
        vout.push_back(vin1[i]);
    }
    for (int i = 0; i < vin2.size(); i++){
        if(!search_vector(vin2[i], vout)){
            vout.push_back(vin2[i]);
        }
    }
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for (int i = 0; i < vin1.size(); i++){
        if(search_vector(vin1[i], vin2)){
            vout.push_back(vin1.at(i));
        }
    }
}

int main(){
    std::ifstream infile1, infile2;
    std::string name1, name2;
    
    std::cout << "Enter name of first file: ";
    std::cin >> name1;
    
    std::cout << "Enter name of second file: ";
    std::cin >> name2;

    std::vector<std::string> v1, v2, vout1, vout2;

    infile1.open(name1);
    
    if(!infile1.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile1 >> tmp){
        v1.push_back(tmp);
    }

    infile1.close();

    infile2.open(name2);
    
    if(!infile2.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    while(infile2 >> tmp){
        v2.push_back(tmp);
    }

    infile2.close();

    std::ofstream outfile1, outfile2;

    outfile1.open("union.txt");

    if(!outfile1.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    union_vector(v1, v2, vout1);

    for(int i = vout1.size() - 1; i >= 0; i--){
        outfile1 << vout1.at(i) << std::endl;
    }

    outfile1.close();

    outfile2.open("intersection.txt");

    if(!outfile2.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    intersection_vector(v1, v2, vout2);

    for(int i = vout2.size() - 1; i >= 0; i--){
        outfile2 << vout2.at(i) << std::endl;
    }

    outfile2.close();
}