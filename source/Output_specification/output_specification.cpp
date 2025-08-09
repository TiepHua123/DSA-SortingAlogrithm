#include "../Sort_algorithm/sort_algorithm.h"
#include "output_specification.h"
#include "DataGenerator.h"

#include <chrono>
#include <cstring>

void Check_algorithm(string algorithm, string output_parameter, double &time, long long &nums_comparison, int a[], int size) // Choose the correct case, base on the algorithm input to calculate the correct time and number of comparisons
{
    chrono::high_resolution_clock::time_point t1, t2;

    if(algorithm == "selection-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            selection_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            selection_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "insertion-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            insertion_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            insertion_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "shell-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            shell_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            shell_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "bubble-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            bubble_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            bubble_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "heap-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            heap_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            heap_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "merge-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            merge_sort(a, 0, size - 1, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            merge_sort2(a, 0, size - 1);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "quick-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            quick_sort(a, 0, size - 1, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            quick_sort2(a, 0, size - 1);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "radix-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            radix_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            radix_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "counting-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            counting_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            counting_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "binary-insertion-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            binary_insertion_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            binary_insertion_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "shaker-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            shaker_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            shaker_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else if(algorithm == "flash-sort")
    {
        if (output_parameter == "-both" || output_parameter == "-comp")
        {
            t1 = chrono::high_resolution_clock::now();
            flash_sort(a, size, nums_comparison);
            t2 = chrono::high_resolution_clock::now();
        }
        else if (output_parameter == "-time")
        {
            t1 = chrono::high_resolution_clock::now();
            flash_sort2(a, size);
            t2 = chrono::high_resolution_clock::now();
        }
    }
    else cout << "You must enter another sort algorithm" << "\n";

    time = chrono::duration<double, milli>(t2 - t1).count();
}

int Switch_to_datatype(string input_order) // Change the string algorithm to the integer to using the GenerateData function
{
    if (input_order == "-rand") return 0;
    else if (input_order == "-sorted") return 1;
    else if (input_order == "-rev") return 2;
    else if (input_order == "-nsorted") return 3;
    else return -1;
}

int* Genarate_input(int input_size, string input_order) // Using the input_size and input_order to GenerateData function
{
    int data_type = Switch_to_datatype(input_order);
    int* a = new int[input_size];
    GenerateData(a, input_size, data_type);

    return a;
}

int* Read_file(string filename, int &size) // Reading the file to get the value of each element in the array
{
    int *a;
    ifstream fin(filename);
    if (!fin.is_open())
    {
        size = 0;
        cout << "Cannot find the file in folder" << "\n";
        return a;
    }

    string line_size;
    getline(fin, line_size);
    size = stoi(line_size);

    a = new int[size];
    string token;
    int idx = 0;
    while (getline(fin, token, ' '))
    {
        a[idx++] = stoi(token);
    }
    fin.close();
    return a;
}

void Write_array_file(int a[], int input_size, string filename) // Writing all the value of each element in the array to the file
{
    ofstream fout(filename);
    if (!fout.is_open())
    {
        return;
    }
    
    fout << input_size << "\n";
    for (int i = 0; i < input_size; i++)
    {
        fout << a[i];
        if (i != input_size - 1) fout << " ";
    }
    fout.close();
}

void Check_output_parameter(string output_parameter, double time, long long nums_comparison) // Check the output_parameter to cout correctly
{
    if(output_parameter == "-time")
    {
        cout << "Running time: " << time << "\n";
    }
    else if(output_parameter == "-comp")
    {
        cout << "Comparisions: " << nums_comparison << "\n";
    }
    else if(output_parameter == "-both")
    {
        cout << "Running time: " << time << "\n";
        cout << "Comparisions: " << nums_comparison << "\n";
    }
    else 
    {
        cout << "Please enter the correct output_parameter" << "\n";
    }
}

void Algorithm_1(string algorithm, string filename, string output_parameter) // For the algorithm input, read the data in file, sort the data and put back to the file and find out the time and number of comparisons
{
    // cout << "hihi" << "\n";
    cout << "ALGORITHM MODE" << "\n";
    cout << "Algorithm: " << algorithm << "\n";
    cout << "Input file: " << filename << "\n";
    
    int input_size = 0;
    int* a = Read_file(filename, input_size);

    cout << "Input size: " << input_size << "\n";
    cout << "------------------------------" << "\n";
    if (input_size == 0)
    {
        Check_output_parameter(output_parameter, 0, 0);
        return;
    }

    double time = 0;
    long long nums_comparison = 0;
    Check_algorithm(algorithm, output_parameter, time, nums_comparison, a, input_size);

    Check_output_parameter(output_parameter, time, nums_comparison);

    Write_array_file(a, input_size, "File_data/output.txt");
    delete[] a;
}

void Algorithm_2(string algorithm, int input_size, string input_order ,string output_parameter) // For the input_size, input_order to generate the own array, write the array to file, using the alogrithm input to sort and find out the time and number of comparisons
{
    cout << "ALGORITHM MODE" << "\n";
    cout << "Algorithm: " << algorithm << "\n";
    cout << "Input size: " << input_size << "\n";
    cout << "Input order: " << input_order << "\n";
    cout << "------------------------------" << "\n";

    double time = 0;
    long long nums_comparison = 0;

    int* a = Genarate_input(input_size, input_order);
    
    Write_array_file(a, input_size, "File_data/input.txt");

    Check_algorithm(algorithm, output_parameter, time, nums_comparison, a, input_size);

    Check_output_parameter(output_parameter, time, nums_comparison);

    Write_array_file(a, input_size, "File_data/output.txt");
    delete[] a;
}

void Algorithm_3(string algorithm, int input_size, string output_parameter) // For the algorithm input, input_size create each type of list_order with that input_size and write to the array file and using algorithm_input to find out the time and number of comparisons
{
    cout << "ALGORITHM MODE" << " \n";
    cout << "Algorithm: " << algorithm << "\n";
    cout << "Input size: " << input_size << "\n";
    cout << "\n";

    string list_order[4] = {"-rand", "-nsorted", "-sorted", "-rev"};
    string file_name[4] = {"File_data/input_1.txt", "File_data/input_2.txt", "File_data/input_3.txt", "File_data/input_4.txt"};
    for (int i = 0; i < 4; i++)
    {
        cout << "Input order: ";
        if (list_order[i] == "-rand") cout << "Randomize" << "\n";
        else if (list_order[i] == "-nsorted") cout << "Nearly Sorted" << "\n";
        else if (list_order[i] == "-sorted") cout << "Sorted" << "\n";
        else cout << "Reverse" << "\n";
        cout << "-------------------------" << "\n";

        double time = 0;
        long long nums_comparison = 0;

        int* a = Genarate_input(input_size, list_order[i]);
        Write_array_file(a, input_size, file_name[i]);
        
        Check_algorithm(algorithm, output_parameter, time, nums_comparison, a, input_size);

        Check_output_parameter(output_parameter, time, nums_comparison);
        cout << "\n";
        delete[] a;    
    }
}

void Comparison_1(string algorithm_1, string algorithm_2, string filename) // Base on the filename, read data and find out the time and number of comparisons of 2 algorithm that we want to compare
{
    cout << "COMPARE MODE" << "\n";
    cout << "Algorithm: " << algorithm_1 << " | " << algorithm_2 << "\n";
    cout << "Input file: " << filename << "\n";

    int input_size = 0;
    int* a = Read_file(filename, input_size);

    cout << "Input size: " << input_size << "\n";
    cout << "-------------------------" << "\n";
    if (input_size == 0)
    {
        cout << "Running time: " << 0 << " | " << 0 << "\n";
        cout << "Comparisons: " << 0 << " | " << 0;
        return;
    }

    double time_1 = 0;
    double time_2 = 0;
    long long nums_comparison_1 = 0;
    long long nums_comparison_2 = 0;

    Check_algorithm(algorithm_1, "-both", time_1, nums_comparison_1, a, input_size);
    Check_algorithm(algorithm_2, "-both", time_2, nums_comparison_2, a, input_size);

    cout << "Running time: " << time_1 << " | " << time_2 << "\n";
    cout << "Comparisons: " << nums_comparison_1 << " | " << nums_comparison_2;
    delete[] a;
}

void Comparison_2(string algorithm_1, string algorithm_2, int input_size, string input_order) // Base on the input_size, input_order to create the own array and write down the file and find out the time and number of comparisons for 2 algorithm that we want to compare
{
    cout << "COMPARE MODE" << "\n";
    cout << "Algorithm: " << algorithm_1 << " | " << algorithm_2 << "\n";
    cout << "Input size: " << input_size << "\n";
    cout << "Input order: " << input_order << "\n";
    cout << "-------------------------" << "\n";

    double time_1 = 0;
    double time_2 = 0;
    long long nums_comparison_1 = 0;
    long long nums_comparison_2 = 0;

    int* a = Genarate_input(input_size, input_order);

    Write_array_file(a, input_size, "File_data/input.txt");

    Check_algorithm(algorithm_1, "-both", time_1, nums_comparison_1, a, input_size);
    Check_algorithm(algorithm_2, "-both", time_2, nums_comparison_2, a, input_size);

    cout << "Running time: " << time_1 << " | " << time_2 << "\n";
    cout << "Comparisons: " << nums_comparison_1 << " | " << nums_comparison_2;

    delete[] a;
}