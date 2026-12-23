class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;
        for (char ch = 'a'; ch <= 'z'; ch++) {
            int prev = -1;

            for (int i = 0; i < n; i++) {
                if (s[i] != ch) continue;
                ans += 1LL * (i - prev) * (n - i);
                prev = i;
            }
        }

        return ans;
    }
};