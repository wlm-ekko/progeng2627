#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>

void replace(std::vector<std::string>& v, std::string find, std::string replace){
    for(int i = 0; i < v.size(); i++){
        if(v.at(i) == find){
            v.at(i) = replace;
        }
    }
}

void translation(std::vector<std::string>& ogv, const std::vector<std::string> translator){
    for(int i = 0; i < ((translator.size()/2)); i++){
        replace(ogv, translator.at(2*i), translator.at(2*i+1));
    }
}

int main(){
    std::vector<std::string> text;

    std::ifstream infile;

    infile.open("advert.txt");

    if(!infile.is_open()){
        std::cout << "error opening file1" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile >> tmp){
        text.push_back(tmp);
    }

    infile.close();

    std::vector<std::string> meaning;

    infile.open("words.txt");

    if(!infile.is_open()){
        std::cout << "error opening file2" << std::endl;
        return EXIT_FAILURE;
    }

    while(infile >> tmp){
        meaning.push_back(tmp);
    }

    infile.close(); 

    translation(text, meaning);

    std::ofstream outfile;

    outfile.open("advert.txt");

    if(!outfile.is_open()){
        std::cout << "error opening file3" << std::endl;
        return EXIT_FAILURE;
    }

    for(int i = 0; i < text.size(); i++){
        outfile << text.at(i) << " ";
    }

}