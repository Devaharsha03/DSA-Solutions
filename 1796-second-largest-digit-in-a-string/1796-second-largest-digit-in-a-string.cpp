class Solution {
public:
    int secondHighest(string s) {
        unordered_map<int, int> mpp;
        for (char ch : s) {
            if (isdigit(ch)) {
                int digit = ch - '0';
                mpp[digit]++;
            }
        }

        vector<int> digits;
        for (auto &[key, val] : mpp) {
            digits.push_back(key);
        }

        sort(digits.begin(), digits.end(), greater<int>());

        if (digits.size() <= 1) {
            return -1;
        }

        return digits[1];
    }
};