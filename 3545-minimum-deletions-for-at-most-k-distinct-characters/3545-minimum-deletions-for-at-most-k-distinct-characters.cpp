class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        for (char x : s) {
            mpp[x]++;
        }
        int ans = 0;
        priority_queue<
            int,
            vector<int>,
            greater<int>
        > pq;

        for (auto it : mpp) {
            pq.push(it.second);
        }
        while (pq.size() > k) {
            ans += pq.top();
            pq.pop();
        }

        return ans;
    }
};