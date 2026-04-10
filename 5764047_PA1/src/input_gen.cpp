#include <iostream>
#include <algorithm>
#include <random>
#include "input_gen.h"
using namespace std;

vector<int> generateUnique(int n, int seed) {
	vector<int> array;

	for (int i = 0; i <= 10 * n; ++i) {
		array.push_back(i);
	}

	mt19937 range(seed);

	shuffle(array.begin(), array.end(), range);
	
	array.resize(n);

	return array;
}

vector<int> generateNonUnique(int n, int maxVal, int seed) {
	vector<int> array;
	
	mt19937 range(seed);
	
	uniform_int_distribution<int> dist(0, maxVal);

	for (int i = 0; i < n; ++i) {
		array.push_back(dist(range));
	}
	
	return array;
}