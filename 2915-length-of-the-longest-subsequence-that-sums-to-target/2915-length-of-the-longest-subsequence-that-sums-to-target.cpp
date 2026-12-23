class Solution {
public:
    vector<int> num;
    int n;
    vector<vector<int>> dp;
    int solve(int i, int temp, int target) {
        if (temp == target) {
            return 0;
        }
        if (temp > target || i == n) {
            return -1e9;
        }
        if (dp[i][temp] != -1) {
            return dp[i][temp];
        }
        int pick = solve(i + 1, temp + num[i], target);
        int notpick = solve(i + 1, temp, target);
        if (pick != -1e9) {
            pick++;
        }
        return dp[i][temp] = max(pick, notpick);

    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        num = nums;
        n = nums.size();
        dp.assign(n + 1, vector<int>(target + 1, -1));
        int ans = solve(0, 0, target);
        return ans == -1e9 ? -1 : ans;
    }
};