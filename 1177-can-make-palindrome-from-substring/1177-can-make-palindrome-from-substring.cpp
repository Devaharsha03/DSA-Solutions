class Solution {
public:
    vector<bool> canMakePaliQueries(string s, vector<vector<int>>& queries) {
        int n = s.size();
        vector<vector<int>> pref(n + 1, vector<int>(26, 0));
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i];
            pref[i + 1][s[i] - 'a']++;
        }
        vector<bool> res;

        for (auto it : queries) {
            int l = it[0];
            int r = it[1];
            int k = it[2];

            int oddcount = 0;
            for (int i = 0; i < 26; i++) {
                int freq = pref[r + 1][i] - pref[l][i];
                if (freq & 1) {
                    oddcount++;
                }
            }
            res.push_back((oddcount / 2  <= k));

        }

        return res;
    }
};