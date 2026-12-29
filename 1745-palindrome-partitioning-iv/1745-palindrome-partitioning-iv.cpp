class Solution {
public:
    bool checkPartitioning(string s) {
        int n = s.size();
        vector<vector<bool>> ispal(n, vector<bool>(n, false));

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s[i] == s[j] && (j - i <= 2 || ispal[i + 1][j - 1])) {
                    ispal[i][j] = true;
                }
            }
        }

        vector<string> prefix(n);
        vector<string> suffix(n);
        prefix[0] = s[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + s[i];
        }

        suffix[n - 1] = s[n - 1];
        for (int i = n - 2; i >=0; i--) {
            suffix[i] = suffix[i + 1] + s[i];
        }

        for (int i = 0; i < n; i++) {
            for (int j = n - 1; j >= 0; j--) {
                int preflen = prefix[i].size();
                int sufflen = suffix[j].size();
                if (!ispal[0][preflen - 1] || !ispal[n - sufflen][n - 1]) {
                    continue;
                } 
                if (preflen + sufflen <= n - 1) {
                    int idxi = preflen;
                    int idxj = n - 1 - sufflen;
                    if (ispal[idxi][idxj]) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};