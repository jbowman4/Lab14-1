#include <iostream>
using namespace std;

double average(double* a, int size) {
    if (size == 0) return 0;
    double sum = 0;
    double* ptr = a;
    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;
    }
    return sum / size;
}   // Returns the average of the elements in the array. If size is 0, returns 0.

double* maximum(double* a, int size) {
    if (size == 0) return NULL;
    double* maxPtr = a;
    double* ptr = a + 1;
    for (int i = 1; i < size; i++) {
        if (*ptr > *maxPtr)
            maxPtr = ptr;
        ptr++;
    }
    return maxPtr;
}       // Returns a pointer to the maximum element in the array. If size is 0, returns NULL.

double* minimum(double* a, int size) {
    if (size == 0) return NULL;
    double* minPtr = a;
    double* ptr = a + 1;
    for (int i = 1; i < size; i++) {
        if (*ptr < *minPtr)
            minPtr = ptr;
        ptr++;
    }
    return minPtr;
}       // Returns a pointer to the minimum element in the array. If size is 0, returns NULL.

int main() {
    int size;
    cout << "Enter size of array: ";
	cin >> size;        // Input the size of the array

    double* arr = new double[size];

    cout << "Enter " << size << " floating-point values: ";
    for (int i = 0; i < size; i++)
		cin >> arr[i];      // Input values into the array

    cout << "Average is " << average(arr, size) << endl;

    double* maxPtr = maximum(arr, size);
    cout << "Maximum value is element #" << (maxPtr - arr) << ": " << *maxPtr << endl;   // Output the maximum value and its index

    double* minPtr = minimum(arr, size);
    cout << "Minimum value is element #" << (minPtr - arr) << ": " << *minPtr << endl;
	// Output the minimum value and its index
	delete[] arr;       // Free the dynamically allocated array
    return 0;
}