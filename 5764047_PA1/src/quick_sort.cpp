#include <iostream>
#include "quick_sort.h"
#include <vector>

using namespace std;

int partition(vector<int>& array, int low, int high) {
	int pivot = array[high];
	int i = low - 1;

	for (int j = low; j < high; ++j) {
		if (array[j] < pivot) {
			++i;
			swap(array[i], array[j]);
		}
	}

	swap(array[i + 1], array[high]);
	return i + 1;
}

void quick_sort_help(vector<int>& array, int low, int high) {
	if (low < high) {
		int pi = partition(array, low, high);
		quick_sort_help(array, low, pi - 1);
		quick_sort_help(array, pi + 1, high);
	}
}

void quick_sort(vector<int>& array) {
	quick_sort_help(array, 0, array.size() - 1);
}