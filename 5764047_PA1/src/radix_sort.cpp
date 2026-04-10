#include "radix_sort.h"
#include <vector>
#include <iostream>

using namespace std;

void digit(vector<int>& array, int n) {
	int a = array.size();
	vector<int> output(a);
	vector<int> count(10, 0);

	for (int i = 0; i < a; i++) {
		int digit = (array[i] / n) % 10;
		count[digit]++;
	}

	for (int i =1; i < 10; i++) {
		count[i] += count[i - 1];
	}

	for ( int i = a - 1; i >= 0; i--) {
		int digit = (array[i] / n) % 10;
		output[count[digit] - 1] = array[i];
		count[digit]--;
	}

	for (int i = 0; i < a; i++) {
		array[i] = output[i];
	}
}

void radix_sort(vector<int>& array) {

	int maxVal = 0;

	for ( int i = 0; i < array.size(); ++i) {
		if (array[i] > maxVal) {
			maxVal = array[i];
		}
	}
	for (int n = 1; maxVal / n > 0; n *= 10) {
		digit(array, n);
	}
}