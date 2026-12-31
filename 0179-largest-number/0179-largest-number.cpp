class Solution {
public:
    static bool Comparator(int a, int b) {
        string temp1 = to_string(a);
        string temp2 = to_string(b);
        return temp1 + temp2 > temp2 + temp1;
    }
    string largestNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end(), Comparator);

        string res = "";

        if (nums[0] == 0) {
            return "0";
        }

        for (int x : nums) {
            res += (to_string(x));
        }

        return res;
    }
};