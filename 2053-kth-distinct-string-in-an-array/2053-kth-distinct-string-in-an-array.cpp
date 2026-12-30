class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        vector<int> distinct;
        unordered_map<string, int> mpp;
        for (string &x : arr) {
            mpp[x]++;
        }

        int dist = 1;
        for (string &x : arr) {
            if (mpp[x] == 1) {
                distinct.push_back(dist);
                dist++;
            }
            else {
                distinct.push_back(-1);
            }
        }

        for (int i = 0; i < n; i++) {
            if (distinct[i] == k) {
                return arr[i];
            }
        }

        return "";
    }
};