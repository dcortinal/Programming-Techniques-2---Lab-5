#include "lab5A.h"

#include <string>
#include <vector>
#include <unordered_map> // Chose this one over map because I read it's more efficient
#include <random>
#include <fstream>

using namespace std;
using dict_transitions = unordered_map<char, size_t>;

ModelKgrams::ModelKgrams(int k) : k_(k) {
    random_generator_.seed(rd_());
}

pair<unordered_map<string, size_t>, unordered_map<string, dict_transitions>> ModelKgrams::training(const string& text) {
	num_app_per_kgram.clear();
	transitions_per_kgram.clear();
	
	for (size_t i = 0; i + k_ < text.size(); ++i) {
        	string kgram = text.substr(i, k_);
        	char next_char = text[i + k_];
		num_app_per_kgram[kgram] += 1;
		transitions_per_kgram[kgram][next_char] += 1; 
    	}
	return make_pair(num_app_per_kgram, transitions_per_kgram);
}