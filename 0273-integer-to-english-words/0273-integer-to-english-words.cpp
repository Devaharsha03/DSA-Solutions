class Solution {
public:
    vector<string> below20 = {
        "", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
    };
    vector<string> tens = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    string convert(int num) {
        if (num == 0) {
            return "";
        }

        if (num < 20) {
            return below20[num];
        }
        if (num < 100) {
            string ans = tens[num / 10];
            if (num  % 10 != 0) {
                ans += " " + below20[num % 10];
            }
            return ans;
        }

        string ans = below20[num / 100] + " Hundred";

        if (num % 100 != 0) {
            ans += " " + convert(num % 100);
        }
        return ans;

    }
    string numberToWords(int num) {
        if (num == 0) {
            return "Zero";
        }
        vector<string> units = {"", "Thousand", "Million", "Billion"};
        int index = 0;
        string ans = "";

        while (num > 0) {
            int rem = num % 1000;

            if (rem != 0) {
                string temp = convert(rem);
                if (units[index] != "") {
                    temp += " " + units[index];
                }
                if (ans != "") {
                    ans = temp + " " + ans;
                }
                else  {
                    ans = temp;
                }
            }
            num /= 1000;
            index++;

        }

        return ans;
    }
};