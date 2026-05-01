/* Name: Angel Mora Gutierrez
 * Instructor: Professor Vaughn
 * Course: MCSCI-272
 * Lab: Containers
 */

#include <iostream>
#include <vector>

using namespace std;

void PrintVector(const vector<int>& numbers) {
    for (size_t i = 0; i < numbers.size(); ++i) {
        cout << numbers[i] << (i < numbers.size() - 1 ? ", " : "");
    }
    cout << "\n";
}

int Partition(vector<int>& numbers, int startIndex, int endIndex) {
    int midpoint = startIndex + (endIndex - startIndex) / 2;
    int pivot = numbers[midpoint];

    int low = startIndex;
    int high = endIndex;

    bool done = false;
    while (!done) {
        while (numbers[low] < pivot) {
            low ++;
        }
        while (pivot < numbers[high]) {
            high --;
        }

        if (low >= high) {
            done = true;
        } else {
            swap(numbers[low], numbers[high]);
            low ++;
            high --;
        }
    }

    cout << "Partition Result (Pivot = " << pivot << "):\n";
    cout << "[";
    for (int i = startIndex; i <= high; ++i) {
        cout << numbers[i] << (i < high ? ", " : "");
    }
    cout << "] | [";
    for (int i = high + 1; i <= endIndex; ++i) {
        cout << numbers[i] << (i < endIndex ? ", " : "");
    }
    cout << "]\n\n";

    return high;
}

void Quicksort(vector<int>& numbers, int low, int high) {
    if (low >= high) {
        return;
    }

    int j = Partition(numbers, low, high);

    Quicksort(numbers, low, j);
    Quicksort(numbers, j + 1, high);
}

int main() {
    vector<int> numbers = {10, 2, 5, 8, 1, 9, 7};

    cout << "Input:\n";
    PrintVector(numbers);
    cout << "\n";

    Quicksort(numbers, 0, numbers.size() - 1);

    return 0;
}

