#include "Output_specification/output_specification.h"
#include "Sort_algorithm/sort_algorithm.h"

#include <iostream>
using namespace std;

bool check_valid_number(string file_size) // Check all the character in the string is digit
{
    for (int i = 0; i < file_size.length(); i++)
    {
        if (!isdigit(file_size[i])) return false;
    }

    return true;
}

int main(int argc, char* argv[])
{
    if (argc == 5 || argc == 6)
    {
        string mode = argv[1];
        if (mode == "-a") // If the mode is -a run the Algorithm Mode
        {
            // Check the size of the argument to go to the correct function to calculate
            if (argc == 5) 
            {
                string filename_filesize = argv[3];
                if (!isdigit(filename_filesize[0])) // Check the argv[3] to know is that a filename or filesize
                {

                    string algorithm = argv[2];
                    string output_parameter = argv[4];
                    Algorithm_1(algorithm, filename_filesize, output_parameter);
                }
                else
                {
                    if (!check_valid_number(filename_filesize))
                    {
                        cout << "You have entered the invalid number of data" << "\n";
                        return 0;
                    }
                    string algorithm = argv[2];
                    string output_parameter = argv[4];
                    int input_size = stoi(filename_filesize);
                    Algorithm_3(algorithm, input_size, output_parameter);
                }
            }
            else 
            {
                string check_input_size = argv[3];
                if (!check_valid_number(check_input_size))
                {
                    cout << "You have entered the invalid number of data" << "\n";
                    return 0;
                }
                string algorithm = argv[2];
                int input_size =  stoi(check_input_size);
                string input_order = argv[4];
                string output_parameter = argv[5];
                Algorithm_2(algorithm, input_size, input_order, output_parameter);
            }
        }
        else if (mode == "-c") // If the mode is -c run the Compare mode
        {
            // Check the size of the argument to go to the correct function to calculate
            if (argc == 5)
            {
                string algorithm_1 = argv[2];
                string algorithm_2 = argv[3];
                string filename = argv[4];
                Comparison_1(algorithm_1, algorithm_2, filename);
            }
            else
            {
                string check_input_size = argv[4];
                if (!check_valid_number(check_input_size))
                {
                    cout << "You have entered the invalid number of data" << "\n";
                    return 0;
                }
                string algorithm_1 = argv[2];
                string algorithm_2 = argv[3];
                int input_size = stoi(check_input_size);
                string input_order = argv[5]; 
                Comparison_2(algorithm_1, algorithm_2, input_size, input_order);
            }
        }
        else
        {
            cout << "You have entered wrong mode" << "\n";
            return 0;
        }
    }
    else
    {
        cout << "You have entered wrong number of arguments" << "\n";
        return 0;
    }
}