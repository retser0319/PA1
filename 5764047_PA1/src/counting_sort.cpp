#include "counting_sort.h"
#include <vector>
#include <iostream>

using namespace std;

void counting_sort(vector<int>& array, int maxVal) {
	vector<int> count(maxVal + 1, 0);

	for(int i = 0; i < array.size(); ++i) {
		count[array[i]]++;
	}

	int index = 0;
	for(int i = 0; i <= maxVal; ++i) {
		while(count[i] > 0) {
			array[index++] = i;
			count[i]--;
		}
	}
}