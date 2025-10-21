#ifndef LAB5_H
#define LAB5_H

#include <string>
#include <unordered_map> 
#include <random>

using namespace std;

class ModelKgrams {
	
public:
	
	using dict_transitions = unordered_map<char, size_t>;

	ModelKgrams(int k);

	void training(const string& text);
	
	string generation(size_t len);

private:

	int k_;

	unordered_map<string, size_t> num_app_per_kgram;

	unordered_map<string, dict_transitions> transitions_per_kgram;

    random_device rd_;

    mt19937 random_generator_;

    string initiation_kgram();

	char next_kgram(const string& kgram);

};

#endif