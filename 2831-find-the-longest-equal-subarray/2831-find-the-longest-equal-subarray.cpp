    class Solution {
    public:
        int longestEqualSubarray(vector<int>& nums, int k) {
            int n = nums.size();
            map<int, tuple<int, vector<int>>> mpp;
            mpp[nums[0]] = {0, {0}};
            int res = 1;
            for (int i = 1; i < n; i++) {
                if (mpp.find(nums[i]) != mpp.end()) {
                    auto & [l, idxs] = mpp[nums[i]];
                    idxs.push_back(i);
                    int r = idxs.size() - 1;
                    int deletions = idxs[r] - idxs[l] - (r - l);
                    while (l < idxs.size() && deletions > k) {
                        l++;
                        deletions = idxs[r] - idxs[l] - (r - l);
                    }
                    
                    res = max(res, r - l + 1);

                }
                else {
                    mpp[nums[i]] = {0, {i}};
                    res = max(res, 1);
                }
            }

            return res;

        }
    };