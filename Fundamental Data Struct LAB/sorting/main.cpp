#include <ctime>
#include <iostream>
using namespace std;

void selection_sort(int*, int);
void partition(int*, int, int);
void test_partition();
void test_quick_sort();
void quick_sort(int*, int);
void shuffle(int*, int);
double elapsed_time(void (*)(int*, int), int*, int);

int main()
{
    const int N = 100000; // Size of the array
    srand(time(nullptr)); // Seed the random number generator

    int data[N];
    for (int i = 0; i < N; i++) {
        data[i] = rand() % (N * 10); // Random numbers between 0 and 999
    }

    for (int i = 1000; i < N; i *= 2) { // Test with increasing sizes
        shuffle(data, N); // Shuffle the array before sorting
        double time = elapsed_time(selection_sort, data, i); // Measure the time taken by selection sort
        cout << "Selection Sort: " << i << " elements took " << time << " seconds." << endl;

        shuffle(data, N); // Shuffle the array before sorting
        time = elapsed_time(quick_sort, data, i); // Measure the time taken by quick sort
        cout << "Quick Sort: " << i << " elements took " << time << " seconds." << endl;
    }

    // test_partition(); // Call the partition test function
    // test_quick_sort(); // Call the quick sort test function

    // srand(time(nullptr)); // Seed the random number generator

    // const int N = 100; // Size of the array
    // const int RANGE = 100; // Range of random numbers

    // int data[N];
    // for (int i = 0; i < N; i++) // Fill the array with random numbers
    // {
    //     data[i] = rand() % RANGE; // Random numbers between 0 and 999
    // }

    // selection_sort(data, N); // Sort the array using selection sort

    // for (int i = 0; i < N; i++) // Print the sorted array
    // {
    //     cout << data[i] << " ";
    // }
    // cout << endl;

    return 0; 
}

double elapsed_time(void (*sort_func)(int* d, int s), int* data, int size) {
    clock_t start = clock(); // Start the timer
    sort_func(data, size); // Call the sorting function
    clock_t diff = clock() - start; // Calculate the elapsed time

    return (double)diff / CLOCKS_PER_SEC; // Return the elapsed time in seconds
}

void test_partition() {
    int data[] = {5, 10, 6, 2, 5, 9, 1, 3, 7, 4, 11, 12};
    partition(data, 0, 11); // Call partition on the test data
}

void test_quick_sort() {
    int data[] = {5, 10, 6, 2, 5, 9, 1, 3, 7, 4, 11, 12};
    quick_sort(data, 12); // Call quick_sort on the test data
}