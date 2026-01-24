#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        for (int i = n - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            } else {
                digits[i] = 0;
            }
        }
        vector<int> ans(n + 1, 0);
        ans[0] = 1;
        return ans;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> digits(n);
    for (int i = 0; i < n; i++) {
        cin >> digits[i];
    }

    Solution sol;
    vector<int> result = sol.plusOne(digits);

    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}
