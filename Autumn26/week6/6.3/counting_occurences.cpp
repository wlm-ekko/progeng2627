#include <iostream>
#include <fstream>
#include <vector>
#include <string>

int occurrences(std::vector<std::string> v, std::string word){
    int count = 0;
    for(int i = 0; i < v.size(); i++){
        if(v.at(i) == word){
            count += 1;
        }
    }
    return count;
}

int main(){

    std::vector<std::string>text;

    std::ifstream infile;
    infile.open("text.txt");

    if(!infile.is_open()){
        std::cout << "error opening file1" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile >> tmp){
        text.push_back(tmp);
    }

    infile.close();

    std::vector<std::string> words;

    infile.open("word.txt");

    if(!infile.is_open()){
        std::cout << "error opening file2" << std::endl;
        return EXIT_FAILURE;
    }

    while(infile >> tmp){
        words.push_back(tmp);
    }

    infile.close();

    for(int i = 0; i < words.size(); i++){
        int count = occurrences(text, words.at(i));
        std::cout << words.at(i) << ": " << count << std::endl;
    }

}