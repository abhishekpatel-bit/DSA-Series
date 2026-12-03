/*#include <iostream>
using namespace std;

bool containsDuplicate(int nums[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    int nums[] = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
    int n = sizeof(nums) / sizeof(nums[0]);

    cout << (containsDuplicate(nums, n) ? "true" : "false");

    return 0;
}*/

#include <iostream>
#include <algorithm>
using namespace std;

int maxProduct(int nums[], int n) {
    int maxProd = nums[0];
    int minProd = nums[0];
    int ans = nums[0];

    for (int i = 1; i < n; i++) {

        if (nums[i] < 0) {
            swap(maxProd, minProd);
        }

        maxProd = max(nums[i], maxProd * nums[i]);
        minProd = min(nums[i], minProd * nums[i]);

        ans = max(ans, maxProd);
    }

    return ans;
}

int main() {
    int nums[] = {2, 3, -2, 4};
    int n = sizeof(nums) / sizeof(nums[0]);

    cout << maxProduct(nums, n);

    return 0;
}