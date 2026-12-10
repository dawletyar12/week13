#include <iostream>
using namespace std;

bool validMountainArray(int arr[], int n);

int main() {
    static int arr[10005];
    int n;
    cin >> n;
    for (int* p = arr; p != arr + n; p++) {
        cin >> *p;
    }
    if (validMountainArray(arr, n)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    return 0;
}

bool validMountainArray(int arr[], int n) {
    int* last = arr + n - 1;
    int* left = arr;
    int* right = last;
    while (left < last && *(left + 1) > *left) {
        left++;
    }
    while (right > arr && *(right - 1) > *right) {
        right--;
    }
    return left == right && left != arr && left != last;
}
