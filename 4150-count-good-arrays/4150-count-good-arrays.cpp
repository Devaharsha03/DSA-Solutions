class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int m = *max_element(nums.begin(), nums.end());
        const int mod = 1e9 + 7;
        vector<int> prev(m + 2, 0);
        
        for (int i = 1; i <= nums[0]; i++) {
            prev[i] = 1;
        }
        for (int i = 1; i < n; i++) {
            vector<int> curr(m + 2, 0);
            for (int v = 1; v <= nums[i]; v++) {
                curr[v] = (curr[v] + prev[v - 1]) % mod;
                curr[v] = (curr[v] + prev[v]) % mod;
                curr[v] = (curr[v] + prev[v + 1]) % mod;
            }
            prev = curr;
        }

        long long ans = 0;
        for (int x : prev) {
            ans = (ans + x) % mod;
        }
        return ans;
    }
};