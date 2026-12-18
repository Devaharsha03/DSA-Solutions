class Solution {
public:
    int maxArea(int h, int w, vector<int>& horizontalCuts, vector<int>& verticalCuts) {
        sort(horizontalCuts.begin(), horizontalCuts.end());
        sort(verticalCuts.begin(), verticalCuts.end());
        const int mod = 1e9 + 7;
        int n = horizontalCuts.size();
        int m = verticalCuts.size();

        long long maxx = max(horizontalCuts[0], h - horizontalCuts[n - 1]);
        long long maxy = max(verticalCuts[0], w - verticalCuts[m - 1]);

        for (int i = 1; i < n; i++) {
            maxx = max(maxx, 1LL * (horizontalCuts[i] - horizontalCuts[i - 1]));
        }

        for (int i = 1;i < m; i++) {
            maxy = max(maxy, 1LL * (verticalCuts[i] - verticalCuts[i - 1]));
        }

        return (maxx * maxy) % mod;
    }
};