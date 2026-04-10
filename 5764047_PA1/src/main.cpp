#include <iostream>
#include "input_gen.h"
#include "quick_sort.h"
#include "merge_sort.h"
#include "heap_sort.h"
#include "counting_sort.h"
#include "radix_sort.h"

#include <chrono>

using namespace std::chrono;

using namespace std;

int main() {
	int array[] = { 1000, 5000, 10000, 50000 };
	int array2[] = { 10000, 50000, 100000, 500000 };
	
	cout << "-----------------Quick, Merge, Heap-----------------" << endl;

	for (int a : array) {
		cout << "-----------------n : " << a << "-----------------" << endl;

		vector<int> size = generateUnique(a,30);

		vector<int > arr1 = size;
		vector<int > arr2 = size;
		vector<int > arr3 = size;


		auto start = high_resolution_clock::now();
		quick_sort(arr1);
		auto end = high_resolution_clock::now();
		cout << "quick_sort : " << duration_cast<microseconds>(end - start).count() << " ms" << endl;

		start = high_resolution_clock::now();
		merge_sort(arr2);
		end = high_resolution_clock::now();
		cout << "merge_sort : " << duration_cast<microseconds>(end - start).count() << " ms" << endl;

		start = high_resolution_clock::now();
		heap_sort(arr3);
		end = high_resolution_clock::now();
		cout << "heap_sort : " << duration_cast<microseconds>(end - start).count() << " ms" << endl;

	}

	cout << "-----------------Counting, Radix-----------------" << endl;

	for (int a : array2) {
		cout << "-----------------n : " << a << "-----------------" << endl;
		vector<int> size = generateNonUnique(a, 30 , 100);
		vector<int > arr1 = size;
		vector<int > arr2 = size;

		auto start = high_resolution_clock::now();
		counting_sort(arr1, a * 10);
		auto end = high_resolution_clock::now();
		cout << "counting_sort : " << duration_cast<microseconds>(end - start).count() << " ms" << endl;

		start = high_resolution_clock::now();
		radix_sort(arr2);
		end = high_resolution_clock::now();
		cout << "radix_sort : " << duration_cast<microseconds>(end - start).count() << " ms" << endl;
	}
	


	return 0;
}