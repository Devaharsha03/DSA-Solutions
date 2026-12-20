class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int>mpp;
        vector<long long> pre(1e5 + 1, 0);
        pre[1] = 1;
        for (int i = 2; i <= 1e5; i++) {
            pre[i] = pre[i - 1] + i;
        }
        vector<int> consecutive(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1]) {
                consecutive[i] = 1 + consecutive[i - 1];
            }
        }

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            if (consecutive[i] > 1) {
                ans = ans + pre[consecutive[i]] - pre[consecutive[i] - 1];
            }
            else {
                ans += 1;
            }
        }

        return ans;
    }
};