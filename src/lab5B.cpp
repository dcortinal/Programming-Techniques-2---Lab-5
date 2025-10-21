#include "lab5B.h"

#include <string>
#include <vector>
#include <unordered_map> // Chose this one over map because I read it's more efficient
#include <random>
#include <fstream>

using namespace std;

ModelGeneration::ModelGeneration(size_t len, int k, unordered_map<string, size_t> num_app_per_kgram, unordered_map<string, dict_transitions> transitions_per_kgram) :  len_(len), k_(k), num_app_per_kgram(num_app_per_kgram), transitions_per_kgram(transitions_per_kgram) {
    random_generator_.seed(rd_());
}

string ModelGeneration::initiation_kgram(){
	vector<string> kgrams;
	for (const auto& kgrams_inside_dict : num_app_per_kgram) {
		kgrams.push_back(kgrams_inside_dict.first);
	}
	
	uniform_int_distribution<size_t> dist(0, kgrams.size() - 1);
    return kgrams[dist(random_generator_)];
}

char ModelGeneration::next_kgram(const string& kgram) {
	vector<char> possible_chars;
	vector<size_t> probs;
	for (const auto& transition : transitions_per_kgram[kgram]) {
		possible_chars.push_back(transition.first);
		probs.push_back(transition.second);
	}

	uniform_int_distribution<size_t> dist(0, probs.size() - 1);
	return possible_chars[dist(random_generator_)];
}

string ModelGeneration::generation(size_t len) {
	string initial_kgram = initiation_kgram();

	for (size_t i = 0; i < len - k_; ++i) {
		initial_kgram += next_kgram(initial_kgram.substr(i, k_));
	}
	return initial_kgram;
}