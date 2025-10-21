#ifndef LAB5A_H
#define LAB5A_H

#include <string>
#include <unordered_map> // Chose this one over map because I read it's more efficient
#include <random>

using namespace std;

class ModelKgrams {
	
public:
	
	using dict_transitions = unordered_map<char, size_t>;

	ModelKgrams(int k);

	pair<unordered_map<string, size_t>, unordered_map<string, dict_transitions>> training(const string& text);
	
private:

	int k_;

	unordered_map<string, size_t> num_app_per_kgram;

	unordered_map<string, dict_transitions> transitions_per_kgram;

    random_device rd_;

    mt19937 random_generator_;

};

#endif