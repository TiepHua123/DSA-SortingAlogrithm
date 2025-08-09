#ifndef SORT_ALGORITHM_H
#define SORT_ALGORITHM_H

#include <iostream>
using namespace std;

void selection_sort(int a[], int size, long long &nums_comparison);
void selection_sort2(int a[], int size);
void insertion_sort(int a[], int size, long long &nums_comparison);
void insertion_sort2(int a[], int size);
void bubble_sort(int a[], int size, long long &nums_comparison);
void bubble_sort2(int a[], int size);
void heap_sort(int a[], int size, long long &nums_comparison);
void heap_sort2(int a[], int size);
void merge_sort(int a[], int left, int right, long long& nums_comparison);
void merge_sort2(int a[], int left, int right);
void shell_sort(int a[], int size, long long &nums_comparison);
void shell_sort2(int a[], int size);
int sort_first_middle_last(int a[], int first, int last, long long &nums_comparison);
int sort_first_middle_last2(int a[], int first, int last);
int partition(int a[], int first, int last, long long &nums_comparison);
int partition2(int a[], int first, int last);
void quick_sort(int a[], int first, int last, long long &nums_comparison);
void quick_sort2(int a[], int first, int last);
void radix_sort(int a[], int size, long long &nums_comparison);
void radix_sort2(int a[], int size);
void counting_sort(int a[], int size, long long &nums_comparison);
void counting_sort2(int a[], int size);
void binary_insertion_sort(int a[], int size, long long& nums_comparision);
void binary_insertion_sort2(int a[], int size);
void shaker_sort(int a[], int n, long long& nums_comparision);
void shaker_sort2(int a[], int n);
void flash_sort(int a[], int size, long long &nums_comparison);
void flash_sort2(int a[], int size);

#endif