class Solution {
public:
    int maxRepOpt1(string text) {
        int n = text.size();
        vector<int> freq(26, 0);
        int ans = 0;

        for (char c : text) {
            freq[c - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            int l = 0;
            int count = 0;

            for(int r = 0; r < n; r++) {
                if (text[r] - 'a' == i) {
                    count++;
                }

                while ((r- l + 1) - count > 1) {
                    l++;

                    if (text[l - 1] - 'a' == i) {
                        count--;
                    }
                }
                ans = max(ans, min(freq[i], r - l + 1));
            }
        }

        return ans;
    }
};