#include <iostream>
using namespace std;

bool checkIfExist(int arr[], int n);

int main() {
    static int arr[505];
    int n;
    cin >> n;
    for (int* p = arr; p != arr + n; p++) {
        cin >> *p;
    }
    if (checkIfExist(arr, n)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    return 0;
}

bool checkIfExist(int arr[], int n) {
    for (int* i = arr; i != arr + n; i++) {
        for (int* j = arr; j != arr + n; j++) {
            if (i != j && *i == 2 * *j) {
                return true;
            }
        }
    }
    return false;
}