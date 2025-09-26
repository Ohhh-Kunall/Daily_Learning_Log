#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "How many numbers do you want to enter? ";
    cin >> size;

    // Dynamically allocate an array of that size
    int* arr = new int[size]; 

    // Get user input for each element
    for (int i = 0; i < size; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> arr[i];
    }

    // Display all values
    cout << "\nYou entered: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Free the entire array
    delete[] arr; // Note: use delete[] for arrays!

    return 0;
}