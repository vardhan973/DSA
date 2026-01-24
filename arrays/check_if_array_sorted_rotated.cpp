#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int i = n - 1;

        while (i > 0 && nums[i - 1] <= nums[i]) {
            i--;
        }

        if (i == 0) {
            return true;
        }

        bool ans = true;
        for (int j = i; j < (i + n) - 1; j++) {
            if (nums[j % n] > nums[(j + 1) % n]) {
                ans = false;
                break;
            }
        }
        return ans;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.check(nums);

    return 0;
}
