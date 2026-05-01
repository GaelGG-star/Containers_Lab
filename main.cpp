#include <iostream>
#include <vector>

using namespace std;

// Function to print the contents of a vector
void PrintVector(const vector<int>& nums) {
    for (size_t i = 0; i < nums.size(); ++i) {
        cout << nums[i] << (i == nums.size() - 1 ? "" : ", ");
    }
    cout << endl;
}

// Function to partition the vector into two halves based on a pivot
int Partition(vector<int>& numbers, int low, int high) {
    // Select the middle element as the pivot
    int midpoint = low + (high - low) / 2;
    int pivot = numbers[midpoint];

    int i = low;
    int j = high;

    while (true) {
        // Increment i until an element greater than or equal to the pivot is found
        while (numbers[i] < pivot) {
            i++;
        }
        // Decrement j until an element less than or equal to the pivot is found
        while (numbers[j] > pivot) {
            j--;
        }

        // If pointers cross, the partition is complete
        if (i >= j) {
            return j;
        }

        // Swap the elements at i and j
        swap(numbers[i], numbers[j]);
        i++;
        j--;
    }
}

// Recursive function to perform Quicksort on the vector
void Quicksort(vector<int>& numbers, int low, int high) {
    // Base case: If the partition has 1 or 0 elements, it is already sorted
    if (low >= high) {
        return;
    }

    // Partition the array and get the ending index of the low partition
    int j = Partition(numbers, low, high);

    // Output state after partition
    PrintVector(numbers);

    // Recursively sort the low and high partitions
    Quicksort(numbers, low, j);
    Quicksort(numbers, j + 1, high);
}

int main() {
    // Initial data to be sorted
    vector<int> data = {10, 2, 5, 8, 1, 9, 7};

    // Call Quicksort on the entire vector
    Quicksort(data, 0, data.size() - 1);

    return 0;
}
