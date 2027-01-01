class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n = vals.size();
        priority_queue<pair<int, int>> adj[n];
        for (auto &it : edges) {
            int u = it[0];
            int v = it[1];

            adj[u].push({vals[v], v});
            adj[v].push({vals[u], u});
        }
        int maxi = -1e9;

        for (int i = 0; i < n; i++) {
            auto &pq = adj[i];
            int temp = vals[i];

            int tempk = k;
            while (tempk > 0 && !pq.empty()) {
                tempk--;
                temp = max(temp , temp + pq.top().first);
                pq.pop();
            }
            maxi = max(temp, maxi);
        }

        return maxi;
    }
};