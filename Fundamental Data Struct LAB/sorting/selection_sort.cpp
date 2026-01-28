
void swap(int*, int, int);

void selection_sort(int* data, int size) // Function to perform selection sort on an array
{
    for (int i = 0; i < size; i++) // Loop through each element in the array
    {
        int min_index = i; // Assume the current index is the minimum
        for (int k = i + 1; k < size; k++) // Loop through the remaining unsorted elements
        {
            if (data[k] < data[min_index]) // Find the index of the minimum element
            {
                min_index = k; // Update the index of the minimum element
            }
        }
        swap(data, i, data[min_index]); // Swap the found minimum element with the first element of the unsorted part
    }
}

void swap(int* array, int i, int k) // Function to swap two elements in an array
{
    int temp = array[i];
    array[i] = array[k];
    array[k] = temp;
}