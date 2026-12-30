class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b) {
            if (a[0] == b[0]) {
                return a[1] > b[1];
            }
            else {
                return a[0] < b[0];
            }
        });
        priority_queue<
            pair<int, int>
        > pq;
        pq.push({intervals[0][0], intervals[0][1]});

        for (int i = 1; i < n; i++) {
            auto [a, b] = pq.top();
            int c = intervals[i][0];
            int d = intervals[i][1];

            if (a <= c && d <= b) {
                pq.pop();
                pq.push({min(a, c), max(b, d)});
            }
            else {
                pq.push({c, d});
            }
        }

        return pq.size();
    }
};