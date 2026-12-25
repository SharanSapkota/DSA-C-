#include <iostream>
#include <array>
using namespace std;

// Find the index of the number
int findNumber(array<int, 6> arr, int numberToFind) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == numberToFind) {
            return i;
        }
    }

    return -1;
}

// Find the first occurance of the specific number in an array
int findFirstOccurrence(array<int, 5> arr, int numberToFind) {
    
}

int main() {
    array<int, 6> arr = {1, 2, 3, 4, 5, 6};

    int result = findNumber(arr, 3);

    if (result != -1) {
        cout << "Number found at index: " << result;
    } else {
        cout << "Number not found";
    }

    return 0;
}


