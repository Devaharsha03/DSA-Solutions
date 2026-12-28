class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right =  min(n - 1, i + lights[i]) + 1;
                diff[left]++;
                diff[right]--;
            }
        }
        vector<int> prefix(n, 0);
        int pre = 0;

        for (int i = 0; i < n; i++) {
            prefix[i] = pre + diff[i];
            pre = prefix[i];
        }
        int ans = 0;

        // for (int i = 0; i < n; i++) {
        //     cout << prefix[i] << " ";
        // }
        for (int i = 0; i < n; i++) {
            if (prefix[i] == -1 || prefix[i] > 0) {
                continue;
            }
            if (i - 1 >= 0 && prefix[i - 1] == -1) {
                continue;
            }
            else if (i + 1 < n && prefix[i + 1] == -1) {
                continue;
            }
            (i + 1 < n) ? prefix[i + 1] = -1 : prefix[i] = -1;
            ans++;

        }
        return ans;
    }
};