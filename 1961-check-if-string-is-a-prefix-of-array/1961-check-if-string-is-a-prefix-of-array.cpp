class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        int j = 0;
        for (int i = 0; i < m; i++) {
            if (j == n) {
                return true;
            }
            string temp = words[i];
            int len = temp.size();
            string temp2 = s.substr(j, len);
            j += len;
            if (temp2 != temp) {
                return false;
            }
        }

        return j == n;
    }
};