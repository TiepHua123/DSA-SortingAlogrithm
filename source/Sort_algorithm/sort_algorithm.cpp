#include "sort_algorithm.h"

void selection_sort(int a[], int size, long long &nums_comparison)
{
    for (int i = 0; ++nums_comparison && i < size - 1; i++)  // Loop through each element of the array
    {
        int min_idx = i; // Assume the current element is the smallest

        for (int j = i + 1; ++nums_comparison && j < size; j++) // Find the smallest element in the unsorted part of the array
        {
            if (++nums_comparison && a[j] < a[min_idx]) // Compare the current element with the smallest found so far
            {
                min_idx = j; // Update the index of the smallest element
            }
        }
        swap(a[i], a[min_idx]); // Swap the smallest element found with the first element of the unsorted part
    }
}

void selection_sort2(int a[], int size)
{
    for (int i = 0; i < size - 1; i++)  // Loop through each element of the array
    {
        int min_idx = i; // Assume the current element is the smallest

        for (int j = i + 1; j < size; j++) // Find the smallest element in the unsorted part of the array
        {
            if (a[j] < a[min_idx]) // Compare the current element with the smallest found so far
            {
                min_idx = j; // Update the index of the smallest element
            }
        }
        swap(a[i], a[min_idx]); // Swap the smallest element found with the first element of the unsorted part
    }
}


void insertion_sort(int a[], int n, long long &nums_comparison)
{
    for (int i = 1; ++nums_comparison && i < n; ++i){
        int key = a[i]; // Store the current element     
        int j = i-1; // Store the index of the previous element to start comparing 
        while (++nums_comparison && j >= 0 && a[j] > key){
            a[j + 1] = a[j]; // Move the larger element to the right  
            j = j - 1; // Move to the previous index 
        }
        a[j + 1] = key; // Insert the element to the correct position 
    }
}

void insertion_sort2(int a[], int n)
{
    for (int i = 1; i < n; ++i){
        int key = a[i]; // Store the current element     
        int j = i-1; // Store the index of the previous element to start comparing 
        while (j >= 0 && a[j] > key){
            a[j + 1] = a[j]; // Move the larger element to the right  
            j = j - 1; // Move to the previous index 
        }
        a[j + 1] = key; // Insert the element to the correct position 
    }
}

void bubble_sort(int a[], int n, long long &nums_comparison)
{ 
    for (int pass = 1; ++nums_comparison && pass < n; pass++) // Loop through the array multiple times
    {
        for (int j = 0; ++nums_comparison && j < n - pass; j++) // Compare adjacent elements and swap if necessary
        { 
            if(++nums_comparison && a[j]>a[j + 1]) // Swap elements if they are in the wrong order
            { 
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void bubble_sort2(int a[], int n)
{ 
    for (int pass = 1; pass < n; pass++) // Loop through the array multiple times
    {
        for (int j = 0; j < n - pass; j++) // Compare adjacent elements and swap if necessary
        { 
            if(a[j]>a[j + 1]) // Swap elements if they are in the wrong order
            { 
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void heapRebuild(int start, int a[], int size, long long& nums_comparision)
{
    int left = start * 2 + 1;
    if(++nums_comparision && left >= size)
    {
        return; // if left child is larger or equal to size, return
    }

    int larger = left; // assume left child is larger 
    int right = start * 2 + 2;

    if(++nums_comparision && right < size) // check if right child is not out of bounds
    {
        if(++nums_comparision && a[larger] < a[right])
        {
            larger = right; // if right child is larger, assume right child is larger child
        }
    }
    if(++nums_comparision && a[start] < a[larger])
    {
        swap(a[larger], a[start]); // if larger child is greater than start element, swap
        heapRebuild(larger, a, size, nums_comparision); // recursively rebuild heap
    }
}

void heapRebuild2(int start, int a[], int size)
{
    int left = start * 2 + 1;
    if(left >= size)
    {
        return; // if left child is larger or equal to size, return
    }

    int larger = left; // assume left child is larger 
    int right = start * 2 + 2;

    if(right < size) // check if right child is not out of bounds
    {
        if(a[larger] < a[right])
        {
            larger = right; // if right child is larger, assume right child is larger child
        }
    }
    if(a[start] < a[larger])
    {
        swap(a[larger], a[start]); // if larger child is greater than start element, swap
        heapRebuild2(larger, a, size); // recursively rebuild heap
    }
}

void heap_sort(int a[], int size, long long& nums_comparision)
{
    // build a max heap from array
    for(int i = (size - 1) / 2; ++nums_comparision && i >= 0; i--)
    {
        heapRebuild(i, a, size, nums_comparision);
    }

    swap(a[0], a[size - 1]); // swap the largest to the end of array
    int heapSize = size - 1; // reduce the heap size

    while(++nums_comparision && heapSize > 1)
    {
        heapRebuild(0, a, heapSize, nums_comparision); // rebuild the heap after swap
        heapSize--; // reduce heapsize
        swap(a[0], a[heapSize]); // move max element to the end
    }
}

void heap_sort2(int a[], int size)
{
    // build a max heap from array
    for(int i = (size - 1) / 2; i >= 0; i--)
    {
        heapRebuild2(i, a, size);
    }

    swap(a[0], a[size - 1]); // swap the largest to the end of array
    int heapSize = size - 1; // reduce the heap size

    while(heapSize > 1)
    {
        heapRebuild2(0, a, heapSize); // rebuild the heap after swap
        heapSize--; // reduce heapsize
        swap(a[0], a[heapSize]); // move max element to the end
    }
}

void merge(int a[], int left, int mid, int right, long long& nums_comparison) // Combine two sorted subarrays
{
    int first1 = left; // Start index of the first half 
    int last1 = mid; // End index of the first half
    int first2 = mid + 1; // Begin index of the second half
    int last2 = right; // End index of the second half 
    int temp[right - left  + 1]; // Temporary array to store the sorted elements
    int idx = 0;
    while ((++nums_comparison && first1 <= last1) && (++nums_comparison && first2 <= last2)) // Compare and merge both halves
    {
        // Copy the smaller element into the temporary array
        if (++nums_comparison && a[first1] < a[first2]) temp[idx++] = a[first1++]; 
        else temp [idx++] = a[first2++];
    }
    while (++nums_comparison && first1 <= last1) 
    {
        temp[idx++] = a[first1++]; // Copy the remaining elements in the first half into the temporary array
    }
    while (++nums_comparison && first2 <= last2) 
    {
        temp[idx++] = a[first2++]; // Copy the remaining elements in the second half into the temporary array
    }
    for (idx = left; ++nums_comparison && idx <= right; ++idx) 
    {
        a[idx] = temp[idx - left]; // Copy the sorted elements from the temporary array to the original array   
    }
}

void merge2(int a[], int left, int mid, int right) // Combine two sorted subarrays
{
    int first1 = left; // Start index of the first half 
    int last1 = mid; // End index of the first half
    int first2 = mid + 1; // Begin index of the second half
    int last2 = right; // End index of the second half 
    int temp[right - left  + 1]; // Temporary array to store the sorted elements
    int idx = 0;
    while ((first1 <= last1) && (first2 <= last2)) // Compare and merge both halves
    {
        // Copy the smaller element into the temporary array
        if (a[first1] < a[first2]) temp[idx++] = a[first1++]; 
        else temp [idx++] = a[first2++];
    }
    while (first1 <= last1) 
    {
        temp[idx++] = a[first1++]; // Copy the remaining elements in the first half into the temporary array
    }
    while (first2 <= last2) 
    {
        temp[idx++] = a[first2++]; // Copy the remaining elements in the second half into the temporary array
    }
    for (idx = left; idx <= right; ++idx) 
    {
        a[idx] = temp[idx - left]; // Copy the sorted elements from the temporary array to the original array   
    }
}

void merge_sort(int a[], int left, int right, long long& nums_comparison) 
{
    if (++nums_comparison && left < right) {
        int mid = (left + right) / 2; // Locate the middle index to divide the array into halves
        merge_sort(a,left,mid,nums_comparison); // Sort the first half 
        merge_sort(a,mid + 1, right,nums_comparison); // Sort the second half
        merge(a,left,mid,right,nums_comparison); // Merge the sorted halves and produce result  
    }    
}

void merge_sort2(int a[], int left, int right) 
{
    if (left < right) {
        int mid = (left + right) / 2; // Locate the middle index to divide the array into halves
        merge_sort2(a,left,mid); // Sort the first half 
        merge_sort2(a,mid + 1, right); // Sort the second half
        merge2(a,left,mid,right); // Merge the sorted halves and produce result  
    }    
}

void shell_sort(int a[], int size, long long &nums_comparison)
{
    // start with an initial gap and reduce it
	for(int gap = size / 2; ++nums_comparison && gap > 0; gap /= 2) 
	{
        // Start to sort for elements at a distance of gap
		for(int i = gap; ++nums_comparison && i < size; i++)
		{
			int temp = a[i]; // store element
			int j;
        // shift elements in the sorted sequence until the correct position is found
			for(j = i; (++nums_comparison && j >= gap) && (++nums_comparison && (a[j - gap] > temp)); j-= gap)
			{
				a[j] = a[j - gap]; // Move elements
			}
			a[j] = temp; // place the stored element at the correct position
		}
	}
}

void shell_sort2(int a[], int size)
{
    // start with an initial gap and reduce it
	for(int gap = size / 2; gap > 0; gap /= 2) 
	{
        // Start to sort for elements at a distance of gap
		for(int i = gap; i < size; i++)
		{
			int temp = a[i]; // store element
			int j;
        // shift elements in the sorted sequence until the correct position is found
			for(j = i; (j >= gap) && ((a[j - gap] > temp)); j-= gap)
			{
				a[j] = a[j - gap]; // Move elements
			}
			a[j] = temp; // place the stored element at the correct position
		}
	}
}

const int MIN_SIZE = 16;

int sort_first_middle_last(int a[], int first, int last, long long &nums_comparison) //Finding the middle value in 3 number and sort to correct order
{         
    int mid = first + (last - first) / 2;
    if (++nums_comparison && a[first] > a[mid]) swap(a[first], a[mid]);
    if (++nums_comparison && a[mid] > a[last]) swap(a[mid], a[last]);
    if (++nums_comparison && a[first] > a[mid]) swap(a[first], a[mid]);
    return mid;
}

int sort_first_middle_last2(int a[], int first, int last) //Finding the middle value in 3 number and sort to correct order
{         
    int mid = first + (last - first) / 2;
    if (a[first] > a[mid]) swap(a[first], a[mid]);
    if (a[mid] > a[last]) swap(a[mid], a[last]);
    if (a[first] > a[mid]) swap(a[first], a[mid]);
    return mid;
}

int partition(int a[], int first, int last, long long &nums_comparison)
{
    int pivot_index = sort_first_middle_last(a, first, last, nums_comparison); //pivot is the middle in 3 number

    swap(a[pivot_index], a[last - 1]); //Move pivot to the index last - 1
    pivot_index = last - 1; //Keep the index of the pivot after change
    int pivot = a[pivot_index];

    int index_from_left = first + 1, index_from_right = last - 2;
    bool done = false;
    while (++nums_comparison && !done) // Do the while until the array form idx_left to idx_right divide into 2 half(first <= pivot, second >= pivot)
    {
        while (++nums_comparison && a[index_from_left] < pivot) index_from_left++; // Locate first entry on left that is >= pivot
        while (++nums_comparison && a[index_from_right] > pivot) index_from_right--; // Locate first entry on right that is <= pivot
        if (++nums_comparison && index_from_left < index_from_right) // Swap the two found entries
        {
            swap(a[index_from_left], a[index_from_right]);
            index_from_left++; index_from_right--;
        }
        else done = true;
    }

    swap(a[pivot_index], a[index_from_left]); // Move the pivot to the previous position
    pivot_index = index_from_left;
    return pivot_index;
}

int partition2(int a[], int first, int last)
{
    int pivot_index = sort_first_middle_last2(a, first, last); //pivot is the middle in 3 number

    swap(a[pivot_index], a[last - 1]); //Move pivot to the index last - 1
    pivot_index = last - 1; //Keep the index of the pivot after change
    int pivot = a[pivot_index];

    int index_from_left = first + 1, index_from_right = last - 2;
    bool done = false;
    while (!done) // Do the while until the array form idx_left to idx_right divide into 2 half(first <= pivot, second >= pivot)
    {
        while (a[index_from_left] < pivot) index_from_left++; // Locate first entry on left that is >= pivot
        while (a[index_from_right] > pivot) index_from_right--; // Locate first entry on right that is <= pivot
        if (index_from_left < index_from_right) // Swap the two found entries
        {
            swap(a[index_from_left], a[index_from_right]);
            index_from_left++; index_from_right--;
        }
        else done = true;
    }

    swap(a[pivot_index], a[index_from_left]); // Move the pivot to the previous position
    pivot_index = index_from_left;
    return pivot_index;
}

void quick_sort(int a[], int first, int last, long long &nums_comparison)
{
    if (++nums_comparison && last - first + 1 < MIN_SIZE) // If the size if smaller than MIN_SIZE use the insertion for better sorting
    {
        insertion_sort(a + first, last - first + 1, nums_comparison);
    }
    else
    {
        int pivot_index = partition(a, first, last, nums_comparison);

        quick_sort(a, first, pivot_index - 1, nums_comparison); // Sort the left sub-array
        quick_sort(a, pivot_index + 1, last, nums_comparison); // Sort the right sub-array
    }
}

void quick_sort2(int a[], int first, int last)
{
    if (last - first + 1 < MIN_SIZE) // If the size if smaller than MIN_SIZE use the insertion for better sorting
    {
        insertion_sort2(a + first, last - first + 1);
    }
    else
    {
        int pivot_index = partition2(a, first, last);

        quick_sort2(a, first, pivot_index - 1); // Sort the left sub-array
        quick_sort2(a, pivot_index + 1, last); // Sort the right sub-array
    }
}

void radix_sort(int a[], int size, long long &nums_comparison)
{
    int max_val = a[0];
    for (int i = 1; ++nums_comparison && i < size; ++i) // Finding the max value of the array
    {
        if (++nums_comparison && a[i] > max_val) max_val = a[i];   
    }

    int digits = 0;
    while (++nums_comparison && max_val) // Base on the max_value to find the max length of number in array
    {
        digits++;
        max_val /= 10;
    }

    int *temp_a[10]; // Make the array of list number in array base on its digit(0->9)
    for (int i = 0;++nums_comparison && i < 10; ++i)
    {
        temp_a[i] = new int[size];
    }
    int temp_count[10]; // temp_count[i] store the current numbers of number in the temp_a[i]
    
    int exp = 1; // Take the number divide the exp to find the digits of each position in the number
    for (int i = 0; ++nums_comparison && i < digits; ++i)
    {
        for (int j = 0; ++nums_comparison && j < 10; ++j)
        {
            temp_count[j] = 0; // Assign all the size to 0
        }

        for (int j = 0; ++nums_comparison && j < size; ++j) // Find the digit of each number in current position to store in temp_a
        {
            int idx = (a[j] / exp) % 10;
            temp_a[idx][temp_count[idx]++] = a[j];
        }
        
        int idx = 0;
        for (int j = 0; ++nums_comparison && j < 10; ++j) // Store all the element in the temp_a to the a;
        {
            for (int k = 0; ++nums_comparison && k < temp_count[j]; ++k)
            {
                a[idx++] = temp_a[j][k];
            } 
        }
        exp *= 10; // Move to the next position
    }
    
    for (int i = 0; i < 10; ++i)
    {
        delete[] temp_a[i];
    }
}

void radix_sort2(int a[], int size)
{
    int max_val = a[0];
    for (int i = 1; i < size; ++i) // Finding the max value of the array
    {
        if (a[i] > max_val) max_val = a[i];   
    }

    int digits = 0;
    while (max_val) // Base on the max_value to find the max length of number in array
    {
        digits++;
        max_val /= 10;
    }

    int *temp_a[10]; // Make the array of list number in array base on its digit(0->9)
    for (int i = 0; i < 10; ++i)
    {
        temp_a[i] = new int[size];
    }
    int temp_count[10]; // temp_count[i] store the current numbers of number in the temp_a[i]
    
    int exp = 1; // Take the number divide the exp to find the digits of each position in the number
    for (int i = 0; i < digits; ++i)
    {
        for (int j = 0; j < 10; ++j)
        {
            temp_count[j] = 0; // Assign all the size to 0
        }

        for (int j = 0; j < size; ++j) // Find the digit of each number in current position to store in temp_a
        {
            int idx = (a[j] / exp) % 10;
            temp_a[idx][temp_count[idx]++] = a[j];
        }
        
        int idx = 0;
        for (int j = 0; j < 10; ++j) // Store all the element in the temp_a to the a;
        {
            for (int k = 0; k < temp_count[j]; ++k)
            {
                a[idx++] = temp_a[j][k];
            } 
        }
        exp *= 10; // Move to the next position
    }
    
    for (int i = 0; i < 10; ++i)
    {
        delete[] temp_a[i];
    }
}

void counting_sort(int a[], int size, long long &nums_comparison) 
{
    int max_val = a[0];
    for (int i = 1; ++nums_comparison && i < size; i++) // Finding the max element in the array
    {
        if (++nums_comparison && a[i] > max_val)
        {
            max_val = a[i];
        }
    }

    int* frequency_nums = new int[max_val + 1] {0}; // Finding the frequency of each element in the array (From 0 -> max element)
    for (int i = 0; ++nums_comparison && i < size; i++)
    {
        frequency_nums[a[i]]++;
    }

    for (int i = 1; ++nums_comparison && i <= max_val; i++) // Counting the prefix sum in the frequency_nums
    {
        frequency_nums[i] += frequency_nums[i - 1];
    }

    int* sorted_a = new int[size];
    for (int i = size - 1; ++nums_comparison && i >= 0; i--) // Traverse from back to make sure the stability of the algorithm
    {
        sorted_a[frequency_nums[a[i]] - 1] = a[i]; // Put the number to the correct order
        frequency_nums[a[i]]--;                 
    }

    for (int i = 0; ++nums_comparison && i < size; i++) // Store all the element in the sorted_a to a
    {
        a[i] = sorted_a[i];
    }

    delete[] sorted_a;
    delete[] frequency_nums;
}

void counting_sort2(int a[], int size) 
{
    int max_val = a[0];
    for (int i = 1; i < size; i++) // Finding the max element in the array
    {
        if (a[i] > max_val)
        {
            max_val = a[i];
        }
    }

    int* frequency_nums = new int[max_val + 1] {0}; // Finding the frequency of each element in the array (From 0 -> max element)
    for (int i = 0; i < size; i++)
    {
        frequency_nums[a[i]]++;
    }

    for (int i = 1; i <= max_val; i++) // Counting the prefix sum in the frequency_nums
    {
        frequency_nums[i] += frequency_nums[i - 1];
    }

    int* sorted_a = new int[size];
    for (int i = size - 1; i >= 0; i--) // Traverse from back to make sure the stability of the algorithm
    {
        sorted_a[frequency_nums[a[i]] - 1] = a[i]; // Put the number to the correct order
        frequency_nums[a[i]]--;                 
    }

    for (int i = 0; i < size; i++) // Store all the element in the sorted_a to a
    {
        a[i] = sorted_a[i];
    }

    delete[] sorted_a;
    delete[] frequency_nums;
}

void binary_insertion_sort(int a[], int size, long long& nums_comparison)
{
    // traverse the array from index 1
	for(int i = 1; ++nums_comparison && i < size; i++)
	{
		int key = a[i]; // key is the number that to be inserted to the correct position
		int first = 0;
		int last = i - 1; // binary search from first to last
		while(first <= last)
		{
			int mid = (first + last) / 2;
			if(++nums_comparison && key < a[mid])
			{
				last = mid - 1; // if key is smaller, move last to search in left half
			}
			else
			{
				first = mid + 1; // if key is larger, move first to search in right half
			}
		}
        // shift elements to the right to make space for key
		for(int j = i - 1; ++nums_comparison && j >= first; j--)
		{
			a[j + 1] = a[j];
		}
		a[first] = key; // insert key to the space
	}
}

void binary_insertion_sort2(int a[], int size)
{
    // traverse the array from index 1
	for(int i = 1; i < size; i++)
	{
		int key = a[i]; // key is the number that to be inserted to the correct position
		int first = 0;
		int last = i - 1; // binary search from first to last
		while(first <= last)
		{
			int mid = (first + last) / 2;
			if(key < a[mid])
			{
				last = mid - 1; // if key is smaller, move last to search in left half
			}
			else
			{
				first = mid + 1; // if key is larger, move first to search in right half
			}
		}
        // shift elements to the right to make space for key
		for(int j = i - 1; j >= first; j--)
		{
			a[j + 1] = a[j];
		}
		a[first] = key; // insert key to the space
	}
}

void shaker_sort(int a[], int n, long long& nums_comparision)
{
    int left = 0; // Left boundary of the unsorted section
    int right = n - 1; // Right boundary of the unsorted section

    while (++nums_comparision && left < right) // Continue sorting while left boundary is less than right boundary
    {
        bool swapped = false; // Check if any swaps are made

        for (int i = left; ++nums_comparision && i < right; i++) // Move the largest element to the right
        {
            if (++nums_comparision && a[i] > a[i + 1])
            {
                swapped = true;
                swap(a[i], a[i + 1]);
            }
        }
        right--; // Reduce right boundary

        if (!swapped) // If no swaps were made, the array is already sorted
        {
            break;
        }

        swapped = false;

        for (int j = right; ++nums_comparision && j > left; j--)  // Move the smallest element to the left
        {
            if (++nums_comparision && a[j] < a[j - 1])
            {
                swapped = true;
                swap(a[j], a[j - 1]);
            }
        }
        left++; // Increase left boundary

        if (!swapped) // If no swaps were made, the array is already sorted
        {
            break;
        }
    }
}

void shaker_sort2(int a[], int n)
{
    int left = 0; // Left boundary of the unsorted section
    int right = n - 1; // Right boundary of the unsorted section

    while (left < right) // Continue sorting while left boundary is less than right boundary
    {
        bool swapped = false; // Check if any swaps are made

        for (int i = left; i < right; i++) // Move the largest element to the right
        {
            if (a[i] > a[i + 1])
            {
                swapped = true;
                swap(a[i], a[i + 1]);
            }
        }
        right--; // Reduce right boundary

        if (!swapped) // If no swaps were made, the array is already sorted
        {
            break;
        }

        swapped = false;

        for (int j = right; j > left; j--)  // Move the smallest element to the left
        {
            if (a[j] < a[j - 1])
            {
                swapped = true;
                swap(a[j], a[j - 1]);
            }
        }
        left++; // Increase left boundary

        if (!swapped) // If no swaps were made, the array is already sorted
        {
            break;
        }
    }
}

void flash_sort(int a[], int size, long long &nums_comparison) 
{
    int MIN = a[0], MAX = a[0];
    for (int i = 1; ++nums_comparison && i < size; i++) // Finding the max_element and min_element in the array 
    {
        if (++nums_comparison && a[i] > MAX) MAX = a[i];
        else if (++nums_comparison && a[i] < MIN) MIN = a[i]; 
    }
    if (++nums_comparison && MIN == MAX) return;  // If all the element all at the same numbers => already sort and return

    int m = int(0.43 * size); // m is the number of container to classify elements
    int* count = new int[m] {0}; // count[i] is the number of element in the ith (0 <= 1 < m) container

    double formula = (double)(m - 1) / (MAX - MIN); // Change the basic unit of the array from 1 element to 1 container, m - 1 to make sure the idx will smaller than m
    for (int i = 0; ++nums_comparison && i < size; i++) count[int(formula * (a[i] - MIN))]++; // Calculate each size of the container by when the element match to the container increase the size of that container

    for (int t = 1; ++nums_comparison && t < m; t++) count[t] += count[t - 1]; // Counting the prefix sum which count[i] is the start_idx for each ith container

    int i = 0, condition = 0;
    while (++nums_comparison && condition < size) // Swap the element to the right container without using more space
    {
        int k = int(formula * (a[i] - MIN));
        while (++nums_comparison && i >= count[k]) k = int(formula * (a[++i] - MIN)); // Finding the element that at the wrong container

        int temp = a[i]; 
        while (++nums_comparison && i < count[k]) // Starting permutation cycle to put all the element to correct container
        {
            k = int(formula * (temp - MIN));
            swap(temp, a[--count[k]]);
            condition++;
        }
    }

    insertion_sort(a, size, nums_comparison); // Do the insertion sort for each container for the better sorting
    delete[] count;
}

void flash_sort2(int a[], int size) 
{
    int MIN = a[0], MAX = a[0];
    for (int i = 1; i < size; i++) // Finding the max_element and min_element in the array 
    {
        if (a[i] > MAX) MAX = a[i];
        else if (a[i] < MIN) MIN = a[i]; 
    }
    if (MIN == MAX) return;  // If all the element all at the same numbers => already sort and return

    int m = int(0.43 * size); // m is the number of container to classify elements
    int* count = new int[m] {0}; // count[i] is the number of element in the ith (0 <= 1 < m) container

    double formula = (double)(m - 1) / (MAX - MIN); // Change the basic unit of the array from 1 element to 1 container, m - 1 to make sure the idx will smaller than m
    for (int i = 0; i < size; i++) count[int(formula * (a[i] - MIN))]++; // Calculate each size of the container by when the element match to the container increase the size of that container

    for (int t = 1; t < m; t++) count[t] += count[t - 1]; // Counting the prefix sum which count[i] is the start_idx for each ith container

    int i = 0, condition = 0;
    while (condition < size) // Swap the element to the right container without using more space
    {
        int k = int(formula * (a[i] - MIN));
        while (i >= count[k]) k = int(formula * (a[++i] - MIN)); // Finding the element that at the wrong container

        int temp = a[i]; 
        while (i < count[k]) // Starting permutation cycle to put all the element to correct container
        {
            k = int(formula * (temp - MIN));
            swap(temp, a[--count[k]]);
            condition++;
        }
    }

    insertion_sort2(a, size); // Do the insertion sort for each container for the better sorting
    delete[] count;
}