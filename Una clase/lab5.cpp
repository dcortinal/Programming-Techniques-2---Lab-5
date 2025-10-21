#include "lab5.h"

#include <string>
#include <vector>
#include <unordered_map>
#include <random>
#include <fstream>

using namespace std;

ModelKgrams::ModelKgrams(int k) : k_(k) {
    random_generator_.seed(rd_());
}

void ModelKgrams::training(const string& text) {
	num_app_per_kgram.clear();
	transitions_per_kgram.clear();
	
	for (size_t i = 0; i + k_ < text.size(); ++i) {
        	string kgram = text.substr(i, k_);
        	char next_char = text[i + k_];
		num_app_per_kgram[kgram] += 1;
		transitions_per_kgram[kgram][next_char] += 1; 
    	}
}

string ModelKgrams::initiation_kgram(){
	vector<string> kgrams;
	for (const auto& kgrams_inside_dict : num_app_per_kgram) {
		kgrams.push_back(kgrams_inside_dict.first);
	}
	uniform_int_distribution<size_t> dist(0, kgrams.size() - 1);
	return kgrams[dist(random_generator_)];
}

char ModelKgrams::next_kgram(const string& kgram) {
	vector<char> possible_chars;
	vector<size_t> probs;
	for (const auto& transition : transitions_per_kgram[kgram]) {
		possible_chars.push_back(transition.first);
		probs.push_back(transition.second);
	}

	uniform_int_distribution<size_t> dist(0, probs.size() - 1);
	return possible_chars[dist(random_generator_)];
}

string ModelKgrams::generation(size_t len) {
	string initial_kgram = initiation_kgram();

	for (size_t i = 0; i < len - k_; ++i) {
		initial_kgram += next_kgram(initial_kgram.substr(i, k_));
	}
	return initial_kgram;
}

