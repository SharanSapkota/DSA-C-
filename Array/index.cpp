#include <iostream>
#include <vector>

using namespace std;

vector<int> reverseArray(vector <int> arr) {
    for (int i = arr.size() - 1; i >= 0 ; i--) {
        cout << arr[i] << endl;
    }

    return arr;
}

array<int, 5> reversalArray(array<int, 5> arr) {
    for (int i = arr.size() - 1; i >= 0 ; i--) {
        cout << arr[i] << endl;
    }

    return arr;
}

int main() {
    vector<int> marks = {10, 20, 30, 40};
    array<int, 5> arr = {1, 2, 3, 4, 5};
    marks.push_back(50);
    reverseArray(marks);

    return 0;
}


