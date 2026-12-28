
#include <iostream>
#include <algorithm>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <class T>
void sortArray(T arr[], int n) {
    sort(arr, arr + n);
}

int main() {
    int a = 10, b = 20;

    cout << "Before Swapping: "
         << a << " " << b << endl;

    swapValues(a, b);

    cout << "After Swapping: "
         << a << " " << b << endl;

    int arr[] = {5, 2, 8, 1, 3};
    int n = 5;

    sortArray(arr, n);

    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
