#include "Output_specification/output_specification.h"
#include "Sort_algorithm/sort_algorithm.h"
#include "Output_specification/DataGenerator.h"

#include <iostream>
using namespace std;

int main()
{
    string data_order[4] = {"-rand", "-nsorted", "-sorted", "-rev"};
    int data_size[6] = {10000, 30000, 50000, 100000, 300000, 500000};
    string sort_algorithm[12] = {"selection-sort", "insertion-sort", "shell-sort", 
        "bubble-sort", "heap-sort", "merge-sort", "quick-sort",  "radix-sort", 
        "counting-sort", "binary-insertion-sort", "shaker-sort", "flash-sort"};
    
    ofstream fout ("result.txt"); // Open the file to write out the heading of each collumn
    if (!fout.is_open()) {
        return 0; 
    }
    fout << "DataOder" << "," << "Datasize" << "," << "Sorting Algorithm" << "," << "Time" << "," << "Comparisons" << "\n";

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            int* a = Genarate_input(data_size[j], data_order[i]); // For the input_order and input_size create the own array of data
            for (int k = 0; k < 12; k++)
            {
                int* a2 = new int[data_size[j]]; 
                for (int t = 0; t < data_size[j]; t++) // Copy the array to the new one;
                {
                    a2[t] = a[t];
                }
                
                double time;
                long long nums_comparison = 0;
                Check_algorithm(sort_algorithm[k], "-both", time, nums_comparison, a2, data_size[j]); // Calculate the time and number of comparisons for each input_size, input_order, sort_algorithm

                fout << data_order[i] << "," << data_size[j] << "," << sort_algorithm[k] << "," << time << "," << nums_comparison; // write down the calculate data to the file
                if (!(i == 3 && j == 5 && k == 11)) fout << "\n"; 
                delete [] a2;
            }
            delete [] a;
        }
    }

    return 0;
}