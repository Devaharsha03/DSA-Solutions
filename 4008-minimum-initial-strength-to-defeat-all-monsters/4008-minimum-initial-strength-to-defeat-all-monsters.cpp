class Solution {
public:
    long long minInitialStrength(vector<int>& monsters, vector<vector<int>>& boosts) {
        int n = monsters.size();
        vector<long long> bonus(n, 0);
        vector<long long> diff(n + 1, 0);
        for (auto it : boosts) {
            int l = it[0];
            int r = it[1];
            int v = it[2];
            diff[l] += v;
            diff[r + 1] -= v;
        }
        long long prefix = 0;
        for (int i = 0; i < n; i++) {
            bonus[i] = prefix + diff[i];
            prefix = bonus[i];
        }
        long long prefixsum = 0;
        long long initialstrength = 0;
        for (int i = 0; i < n; i++) {
            if (bonus[i] < monsters[i]) {
                initialstrength = prefixsum + monsters[i] - bonus[i];
            }
            prefixsum += monsters[i];
        }

        return initialstrength;
    }
};