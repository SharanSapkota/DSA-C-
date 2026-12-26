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
int findFirstOccurrence(array<int, 6> arr, int numberToFind) {
    for (int i = 0; i< arr.size(); i++) {
        if (arr[i] == numberToFind) {
            return i;
        }
    }

    cout << "Finding first occurrence of " << numberToFind << endl;
    return -1;
}

int countOccurance(array<int, 6> arr, int numberToFind) {
    int count = 0;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == numberToFind) {
            count++;
        }
    }
    
    return count;
}

int findtheLargest(array<int, 6> arr) {
    int highest = arr[0];
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] > highest) {
            highest = arr[i];
        }
    }

    return highest;
}

int findTwoLargest(array<int, 6> arr) {
    int firstHighest  = arr[0];
    int secondHighest = arr[1];

    if (firstHighest < secondHighest) {
        firstHighest  = arr[1];
        secondHighest = arr[0];
    }


    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > firstHighest) {
            secondHighest = firstHighest;
            firstHighest  = arr[i];
        }

        if (arr[i] > secondHighest && arr[i] < firstHighest) {
            secondHighest = arr[i];
        }
    }

    cout << "First highest: " << firstHighest << endl;
    cout << "Second highest: " << secondHighest << endl;

    return secondHighest;
}

int main() {
    array<int, 6> arr = {100, 50, 30, 40, 20, 45};

    int result          = findNumber(arr, 3);
    int firstOccurance  = findFirstOccurrence(arr, 3);
    int occurrenceCount = countOccurance(arr, 3);
    int largestNumber   = findtheLargest(arr);
    int twoLargest      = findTwoLargest(arr);
    cout << "The largest number in the array is: " << largestNumber << endl;
    cout<< "First occurrence of number 3 is at index: " << firstOccurance << endl;
    cout << "Number 3 occurs " << occurrenceCount << " times." << endl;

    if (result != -1) {
        cout << "Number found at index: " << result;
    } else {
        cout << "Number not found";
    }

    return 0;
}


