#include <string>
#include <iostream>
#include <vector>

int search_field(const std::string& field, const std::string& word){
    int no_correct = 0;
    for (int i = 0; i < field.size(); i++){
        if((word[0] == field[i])&&(field.size()-i >= word.size())){
            for (int j = 0; j < word.size(); j++){
                if(word[j] == field[i+j]){
                    no_correct += 1;
                }
                if(no_correct == word.size()){
                    return i;
                }
            }
        }
    }

    return -1;
}

std::string make_column(const std::vector<std::string>& grid, int index){
    std::string col;
    for (int i = 0; i < grid.size(); i++){
        col.push_back(grid[i][index]);
    }

    return col;
}

bool search_vector(std::vector<std::string>& list, std::string word){
    for (int i = 0; i < list.size(); i++){
        if(list[i] == word){
            return true;
        }
    }
    return false;
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    std::vector<std::string> found;

    //make blank solutions
    std::string row;

    for(int i = 0; i < grid.size(); i++){
        for (int j = 0; j < grid[0].size(); j++){
            row.push_back('#');
        }
        solution.push_back(row);
        row.clear();
    }

    //rows
    int index;
    for(int i=0; i < grid.size(); i++){
        for(int j=0; j < words.size(); j++){
            index = search_field(grid[i], words[j]);
            if(index != -1){
                for (int k = index; k < (words[j].size() + index); k++){
                    solution[i][k] = words[j][k-index];
                }
                found.push_back(words[j]);
            }
        }
    }

    //column
    for(int i=0; i < grid[0].size(); i++){
         std::string column = make_column(grid, i);
        for(int j=0; j < words.size(); j++){
            index = search_field(column, words[j]);
            if(index != -1){
                for (int k = index; k < (words[j].size() + index); k++){
                    solution[k][i] = words[j][k-index];
                }
                found.push_back(words[j]);
            }
        }
    }

    for(int i=0; i < words.size(); i++){
        if(!search_vector(found, words[i])){
            not_found.push_back(words[i]);
        }
    }
}

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}