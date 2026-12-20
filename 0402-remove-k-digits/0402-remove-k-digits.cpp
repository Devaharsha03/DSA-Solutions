class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;
        int n = num.size();
        for (int i = 0; i < n; i++) {
            while (!st.empty() && k > 0 && st.top() > num[i]) {
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        while (k > 0 && !st.empty()) {
            st.pop();
            k--;
        }
        if (st.empty()) return "0";

        string ans = "";
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        
        int i = ans.size() - 1;
        while ( !ans.empty() && ans[i] == '0') {
            ans.pop_back();
            i--;
        }

        reverse(ans.begin(), ans.end());
        return ans.empty() ? "0" : ans;
    }
};