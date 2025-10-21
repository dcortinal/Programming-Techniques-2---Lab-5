#include "lab5.h"

#include <string>
#include <vector>
#include <unordered_map>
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
    ModelK.training(text);

    string generated = ModelK.generation(len);
    cout << generated << std::endl;
    return 0;
}

