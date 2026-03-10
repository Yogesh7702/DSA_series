#include <iostream>
using namespace std;

int main() {
    int arr[5] = {2, 4, 5, 78, 98};
    int max = arr[0];  // Initialize max with the first element of the array

    for (int i = 1; i < 5; i++) {  // Start from index 1 since max is initialized with arr[0]
        if (arr[i] > max) {
            max = arr[i];  // Update max if a larger element is found
        }
    }

    cout << "Maximum value: " << max << endl;  // Print the maximum value after the loop
}
