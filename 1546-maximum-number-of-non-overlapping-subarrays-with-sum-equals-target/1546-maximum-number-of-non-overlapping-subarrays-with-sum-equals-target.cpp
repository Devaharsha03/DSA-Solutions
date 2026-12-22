class Solution {
public:
    int maxNonOverlapping(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        int currsum = 0;
        mpp[0] = -1;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            currsum += nums[i];

            int req = currsum - target;
            if (mpp.find(req) != mpp.end()) {
                mpp.clear();
                currsum = 0;
                ans++;
            }
            mpp[currsum] = i;
            
        }

        return ans;
    }
};