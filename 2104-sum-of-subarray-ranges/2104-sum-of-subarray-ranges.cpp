class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long maxsum = 0;
        long long minsum = 0;
        vector<int> left(n, -1), right(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        st = stack<int>();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            right[i] = st.empty() ? n : st.top();
            st.push(i);
            int leftr = i - left[i];
            int rightr = right[i] - i;
            minsum = minsum + leftr * rightr * 1LL * nums[i];
        }
        st = stack<int>();

        left.assign(n, -1);
        right.assign(n, -1);
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) {
            st.pop();
        }

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            right[i] = st.empty() ? n : st.top();
            st.push(i);
            int leftr = i - left[i];
            int rightr = right[i] - i;
            maxsum = maxsum + leftr * rightr * 1LL * nums[i];
        }

        return maxsum - minsum;
    }
};