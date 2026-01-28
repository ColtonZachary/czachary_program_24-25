#include <ctime>
#include <cstdlib>
using namespace std;

void swap(int&, int&);
void shuffle(int*, int);
void qsort(int*, int, int);
int partition(int*, int, int);

void quick_sort(int* data, int size)
{
    shuffle(data, size); // Shuffle the array to ensure average case performance
    qsort(data, 0, size-1);
}

void qsort(int* data, int low, int high) {
    if (high <= low) return;
    int k = partition(data, low, high); // Partition the array and get the pivot index
    qsort(data, low, k - 1); // Recursively sort the left part
    qsort(data, k + 1, high); // Recursively sort the right part
}


int partition(int *data, int low, int high) {
    int i = low; // Index of smaller element
    int k = high + 1; // Index of larger element

    for (;;)
    {
        while (data[++i] < data[low]) { // Find the first element greater than the pivot
            if (i == high) break; // If we reach the end, break
        }
        while (data[low] < data[--k]) { // Find the first element less than the pivot
            if (k == low) break; // If we reach the start, break
        }
        if (i >= k) break; // If indices cross, exit loop
        swap(data[i], data[k]); // Swap elements at indices i and k
    }
    swap(data[low], data[k]); // Swap the pivot with the element at index k
    return k; // Return the index of the pivot
}

void swap(int &i, int &k) {
    int temp = i;
    i = k;
    k = temp;
}

void shuffle(int* data, int size)
{
    srand(time(nullptr)); // Seed the random number generator
    for (int i = 1; i < size; i++) { // Loop through the array starting from the second element
        int r = rand() % (i + 1); // Random index from 0 to i
        swap(data[i], data[r]); // Swap current element with the random element
    }
}

