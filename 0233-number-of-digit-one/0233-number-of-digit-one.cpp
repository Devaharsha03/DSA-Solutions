class Solution {
public:
    int countDigitOne(int n) {
        long long count = 0;
        for (long long fac = 1; fac <= n; fac *= 10) {
            long long higher = n / (fac * 10);
            long long current = ( n / fac ) % 10;
            long long lower = (n % fac);

            if (current == 0) {
                count += higher * fac;
            }
            else if (current == 1) {
                count += higher * fac + lower + 1;
            }
            else {
                count += (higher + 1) * fac;
            }
        }

        return count;

    }
};