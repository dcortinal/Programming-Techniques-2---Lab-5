#include "lab5A.h"
#include "lab5B.h"

#include <string>
#include <vector>
#include <unordered_map> // Chose this one over map because I read it's more efficient
#include <random>
#include <fstream>
#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {

    int k = stoi(argv[1]);
    ifstream text_file(argv[2]);
    size_t len = stoi(argv[3]);

    string text = string((istreambuf_iterator<char>(text_file)), istreambuf_iterator<char>());

    ModelKgrams ModelK(k);
    
    auto train = ModelK.training(text);

    ModelGeneration ModelG(len, k, train.first, train.second);

    string generated = ModelG.generation(len);
    cout << generated << std::endl;
    return 0;
}