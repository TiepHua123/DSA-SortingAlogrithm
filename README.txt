# Sorting Algorithms Project - Group 10

-Notes:
	+ Using g++ 14
	+ stdc++ 14
	+ Using Vscode

-How to build:
	In your terminal command:
	+ cd source

	For the experiment problem:
	+ g++ main2.cpp Output_specification/DataGenerator.cpp Output_specification/output_specification.cpp Sort_algorithm/sort_algorithm.cpp -o main2.exe 
	Or: g++ main2.cpp Output_specification/*.cpp Sort_algorithm/*.cpp -o main2.exe 
	+ Run code: ./main2.exe
	+ The output is in file "result.txt"
	
	For the output specification problem:
	+ g++ main.cpp Output_specification/DataGenerator.cpp Output_specification/output_specification.cpp Sort_algorithm/sort_algorithm.cpp -o main.exe 
	Or: g++ main.cpp Output_specification/*.cpp Sort_algorithm/*.cpp -o main.exe

	Algorithm mode:
		Command 1:
			Prototype: ./main.exe -a [Algorithm] [Input filename] [Output parameter(s)]
			Example: ./main.exe -a selection-sort File_data/input.txt -both
			
		Command 2:
			Prototype: ./main.exe -a [Algorithm] [Input size] [Input order] [Output parameter(s)]
			Example: ./main.exe -a bubble-sort 50 -rand -time

		Command 3:
			Prototype: ./main.exe -a [Algorithm] [Input size] [Output parameter(s)]
			Example: ./main.exe -a insertion-sort 100 -comp
	
	Comparison mode:
		Command 4: 
			Prototype: ./main.exe -c [Algorithm 1] [Algorithm 2] [Input filename]
			Example: ./main.exe -c heap-sort merge-sort File_data/input.txt

		Command 5:
			Prototype: ./main.exe -c [Algorithm 1] [Algorithm 2] [Input size] [Input order]
			Example: ./main.exe -c radix-sort counting-sort 150 -rev