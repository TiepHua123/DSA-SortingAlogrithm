#ifndef SORT_ALGORITHM_H
#define SORT_ALGORITHM_H

#include <string>

using namespace std;

void Check_algorithm(string algorithm, string output_parameter, double &time, long long &num_comparison, int a[], int size);
int Switch_to_datatype(string input_order);
int* Genarate_input(int input_size, string input_order);
int* Read_file(string filename, int &size);
void Write_array_file(int a[], int input_size, string filename);
void Check_output_parameter(string output_parameter, double time, long long nums_comparison);
void Algorithm_1(string algorithm, string filename, string output_parameter);
void Algorithm_2(string algorithm, int input_size, string input_order ,string output_parameter);
void Algorithm_3(string algorithm, int input_size, string output_parameter);
void Comparison_1(string algorithm_1, string algorithm_2, string filename);
void Comparison_2(string algorithm_1, string algorithm_2, int input_size, string input_order);

#endif