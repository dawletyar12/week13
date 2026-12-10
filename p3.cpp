#include <iostream>
using namespace std;

void swapInts(int& a, int& b);
void sortArrayByParityII(int nums[], int n);

int main() {
    static int nums[20005];
    int n;
    cin >> n;
    for (int* p = nums; p != nums + n; p++) {
        cin >> *p;
    }
    sortArrayByParityII(nums, n);
    for (int* p = nums; p != nums + n; p++) {
        cout << *p << " ";
    }
    cout << endl;
    return 0;
}

void swapInts(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}

void sortArrayByParityII(int nums[], int n) {
    int* odd = nums + 1;
    for (int* even = nums; even != nums + n; even += 2) {
        if (*even % 2 != 0) {
            while (*odd % 2 != 0) {
                odd += 2;
            }
            swapInts(*even, *odd);
        }
    }
}
