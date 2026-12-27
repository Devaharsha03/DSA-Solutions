class Solution {
public:
    int minimumOperationsToMakeEqual(int x, int y) {
        if (y >= x) {
            return y - x;
        }

        queue<pair<int, int>> q;
        set<int> st;
        q.push({x, 0});
        int ans = 1e9 + 7;
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                auto [p, count] = q.front();
                q.pop();
                if (p == y) {
                    return count;
                }

                if (p % 11 == 0 && st.count(p / 11) == 0) {
                    st.insert(p / 11);
                    q.push({p / 11, count + 1});
                }
                if (p % 5 == 0 && st.count(p / 5) == 0) {
                    st.insert(p / 5);
                    q.push({p / 5, count + 1});
                }
                if (st.count(p + 1) == 0) {
                    st.insert(p + 1);
                    q.push({p + 1, count + 1});
                }
                if (st.count(p - 1) == 0 && p - 1 >= y) {
                    st.insert(p - 1);
                    q.push({p - 1, count + 1});
                }
            }
        }

        return ans;
    }
};