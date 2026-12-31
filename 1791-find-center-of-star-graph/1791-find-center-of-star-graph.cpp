class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = 0;
        for (auto &it : edges) {
            n = max({it[0], it[1], n});
        }
        vector<int> indegree(n + 1, 0);
        for (auto &it : edges) {
            indegree[it[0]]++;
            indegree[it[1]]++;
        }
        
        for (int i = 0; i <= n; i++) {
            if (indegree[i] == n - 1) {
                return i;
            }
        }

        return -1;
    }
};