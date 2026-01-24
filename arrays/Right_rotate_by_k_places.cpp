#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotateBrute(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;
        k = k % n;

        int temp[k];
        for (int i = n - k; i < n; i++) {
            temp[i - n + k] = nums[i];
        }

        for (int i = n - k - 1; i >= 0; i--) {
            nums[i + k] = nums[i];
        }

        for (int i = 0; i < k; i++) {
            nums[i] = temp[i];
        }
    }

    void rotateOptimal(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;

        reverse(nums, 0, n - k - 1);
        reverse(nums, n - k, n - 1);
        reverse(nums, 0, n - 1);
    }

private:
    void reverse(vector<int>& nums, int l, int r) {
        while (l < r) {
            swap(nums[l], nums[r]);
            l++;
            r--;
        }
    }
};

int main() {
    int n, k, choice;
    cin >> n >> k >> choice;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    if (choice == 1) {
        sol.rotateBrute(nums, k);
    } else {
        sol.rotateOptimal(nums, k);
    }

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
