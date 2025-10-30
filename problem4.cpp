#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    int index = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] >= array[index]) {
            index = i; // if equal or greater, update to later index
        }
    }
    return index;
}

int main() {
    const int SIZE = 15;
    double numbers[SIZE];

    cout << "Enter 15 numbers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> numbers[i];
    }

    int largestIndex = indexOfLargestElement(numbers, SIZE);
    cout << "The index of the largest element is: " << largestIndex << endl;

    return 0;
}
