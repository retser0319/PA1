#include <vector>
#include "merge_sort.h"
#include <iostream>

using namespace std;

void merge(vector<int>& array, int low, int mid, int high, vector<int>& tmp) {
	int i = low, j = mid + 1, k = low;

	while (i <= mid && j <= high) {
		if (array[i] < array[j]) {
			tmp[k++] = array[i++];
		} else {
			tmp[k++] = array[j++];
		}
	}

	while (i<= mid) {
		tmp[k++] = array[i++];
	}

	while (j <= high)
	{
		tmp[k++] = array[j++];
	}

	for(int i = low; i <= high; i++) {
		array[i] = tmp[i];
	}
}

void merge_sort_hlep(vector<int>& array, int low, int high, vector<int>& tmp) {
	if (low >= high) {
		return;
	}

	int mid = low + (high - low) / 2;

	merge_sort_hlep(array, low, mid, tmp);
	merge_sort_hlep(array, mid + 1, high, tmp);
	
	merge(array, low, mid, high, tmp);
}

void merge_sort(vector<int>& array) {

	vector<int> tmp(array.size());

	merge_sort_hlep(array, 0, array.size() - 1, tmp);
}