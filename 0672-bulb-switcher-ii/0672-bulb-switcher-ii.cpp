class Solution {
public:
    vector<int> button1(vector<int>& temp) {
        for (int i = 0; i < temp.size(); i++) {
            temp[i] = !temp[i];
        }
        return temp;
    }
    vector<int> button2(vector<int>& temp) {
        for (int i = 1; i < temp.size(); i += 2) {
            temp[i] = !temp[i];
        }
        return temp;
    }
    vector<int> button3(vector<int>& temp) {
        for (int i = 0; i < temp.size(); i += 2) {
            temp[i] = !temp[i];
        }
        return temp;
    }
    vector<int> button4(vector<int>& temp) {
        for (int i = 0; i < temp.size(); i += 3) {
            temp[i] = !temp[i];
        }
        return temp;
    }
    // int flipLights(int n, int presses) {
    //     set<vector<int>> res;
    //     vector<int> bulbs(n, 1);
    //     queue<tuple<vector<int>,int, int>> q;
    //     if (presses == 0) {
    //         return 1;
    //     }
    //     for (int i = 1; i <= 4; i++) {
    //         q.push({bulbs, i, 1});
    //     }
    //     while (!q.empty()) {
    //         auto [temp, button, press] = q.front();
    //         q.pop();

    //         if (button == 1) {
    //             temp = button1(temp);
    //         }
    //         else if (button == 2) {
    //             temp = button2(temp);
    //         }
    //         else if (button == 3) {
    //             temp = button3(temp);
    //         }
    //         else {
    //             temp = button4(temp);
    //         }

    //         if (press == presses) {
    //             res.insert(temp);
    //             continue;
    //         }

    //         for (int i = 1; i <= 4; i++) {
    //             q.push({temp, i, press + 1});
    //         }
    //     }

    //     return res.size();
    // }
    int flipLights(int n, int presses) {
        set<vector<int>> curr;
        curr.insert(vector<int>(n, 1));

        for (int p = 0; p < presses; p++) {
            set<vector<int>> next;

            for (auto temp : curr) {
                next.insert(button1(temp));
                next.insert(button2(temp));
                next.insert(button3(temp));
                next.insert(button4(temp));
            }

            curr = next;
        }

        return curr.size();
    }
};