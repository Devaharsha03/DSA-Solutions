class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;
        for (int x : bulbs) {
            mpp[x]++;
        }

        vector<int> res;

        for (auto it : mpp) {
            if (it.second & 1) {
                res.push_back(it.first);
            }
        }

        sort(res.begin(), res.end());

        return res;
    }
};