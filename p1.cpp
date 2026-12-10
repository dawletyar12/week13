#include <iostream>
using namespace std;

void twoLargestTwoSmallest(int a[], int n, int& max1, int& max2, int& min1, int& min2) {
    max1 = 0;
    max2 = 0;
    min1 = 10001;
    min2 = 10001;
    for (int* p = a; p != a + n; p++) {
        if (*p > max1) {
            max2 = max1;
            max1 = *p;
        } else if (*p > max2) {
            max2 = *p;
        }
        if (*p < min1) {
            min2 = min1;
            min1 = *p;
        } else if (*p < min2) {
            min2 = *p;
        }
    }
}

int maxProductDifference(int nums[], int n) {
    int max1, max2, min1, min2;
    twoLargestTwoSmallest(nums, n, max1, max2, min1, min2);
    return max1 * max2 - min1 * min2;
}

int main() {
    static int nums[10005];
    int n;
    cin >> n;
    for (int* p = nums; p != nums + n; p++) {
        cin >> *p;
    }
    cout << maxProductDifference(nums, n) << endl;
    return 0;
}