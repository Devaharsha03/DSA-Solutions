class Solution {
public:
    vector<int> num1;
    vector<int> num2;
    int n, m;
    const long long NEG = LLONG_MIN / 4;
    vector<vector<vector<long long>>> dp;

    long long solve(int i, int j, int k1, int k) {
        if (k == k1) {
            return 0;
        }
        if (i == n || j == m) {
            return NEG;
        }
        if (dp[i][j][k1] != LONG_MIN) {
            return dp[i][j][k1];
        }
        long long pick = solve(i + 1, j + 1, k1 + 1, k);
        if (pick != NEG) {
            pick += 1LL * num1[i] * num2[j];
        }

        long long notpick = solve(i, j + 1, k1, k);
        
        long long notpick1 = solve(i + 1, j, k1, k);
        
        long long notpick2 = solve(i + 1, j + 1, k1, k);
    
        return dp[i][j][k1] = max({pick, notpick,notpick1,notpick2});
    }
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        num1 = nums1;
        num2 = nums2;

        n = nums1.size();
        m = nums2.size();
        dp.assign(n + 1, vector<vector<long long>>(m + 1, vector<long long>(k + 1, LLONG_MIN)));
        return solve(0, 0, 0, k);

    }
};