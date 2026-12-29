class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n = arr.size();
        unordered_map<int, int> mpp;
        mpp[0] = -1;
        vector<int> prefix(n, 1e9);
        vector<int> suffix(n, 1e9);
        int best = 1e9;
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
            if (mpp.find(sum - target) != mpp.end()) {
                int len = i - mpp[sum - target];
                best = min(best, len);
            }
            prefix[i] = best;
            mpp[sum] = i;
        }
        mpp.clear();
        mpp[0] = n;
        sum = 0;
        best = 1e9;
        for (int i = n -1; i >= 0; i--) {
            sum += arr[i];
            if (mpp.find(sum - target) != mpp.end()) {
                int len = mpp[sum - target] - i;\
                best = min(best, len);
            }
            suffix[i] = best;
            mpp[sum] = i;
        }
        int ans = 1e9;
        for (int i = 0; i < n - 1; i++) {
            if(prefix[i] != 1e9 && suffix[i + 1] != 1e9) {
                ans = min(ans, (prefix[i] + suffix[i + 1]));
            }
        }
        return ans == 1e9 ? -1 : ans;
    }
};  