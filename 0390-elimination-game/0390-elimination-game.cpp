class Solution {
public:
    int lastRemaining(int n) {
        int head  = 1;
        int step = 1;
        int count = n;
        bool left = true;
        while (count > 1) {
            if (left) {
                head = head + step;
            }
            else if (!left && count % 2 != 0) {
                head = head + step;
            }
            left = !left;
            step *= 2;
            count /= 2;

        }

        return head;
    }
};