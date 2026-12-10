#include <iostream>
using namespace std;

int plusOne(int digits[], int n);

int main() {
    int digits[105];
    int n;
    cin >> n;
    for (int* p = digits; p != digits + n; p++) {
        cin >> *p;
    }
    int len = plusOne(digits, n);
    for (int* p = digits; p != digits + len; p++) {
        cout << *p << " ";
    }
    cout << endl;
    return 0;
}

int plusOne(int digits[], int n) {
    int* p = digits + n;
    while (p != digits) {
        p--;
        if (*p < 9) {
            *p = *p + 1;
            return n;
        }
        *p = 0;
    }
    *digits = 1;
    *(digits + n) = 0;
    return n + 1;
}