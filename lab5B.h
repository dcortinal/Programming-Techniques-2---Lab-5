#ifndef LAB5B_H
#define LAB5B_H

#include <string>
#include <unordered_map> // Chose this one over map because I read it's more efficient
#include <random>

using namespace std;

class ModelGeneration { 
	
public:

    using dict_transitions = unordered_map<char, size_t>;

    ModelGeneration(size_t len, int k, unordered_map<string, size_t> num_app_per_kgram, unordered_map<string, dict_transitions> transitions_per_kgram);

    string generation(size_t len);

private:

    size_t len_;

    int k_;

	unordered_map<string, size_t> num_app_per_kgram;

	unordered_map<string, dict_transitions> transitions_per_kgram;

    random_device rd_;

    mt19937 random_generator_;

    string initiation_kgram();

	char next_kgram(const string& kgram);
};

#endif 