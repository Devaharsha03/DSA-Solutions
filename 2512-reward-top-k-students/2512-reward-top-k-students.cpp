class Solution {
public:
    vector<int> topStudents(vector<string>& positive_feedback, vector<string>& negative_feedback, vector<string>& report, vector<int>& student_id, int k) {
        unordered_map<string, int> pos;
        unordered_map<string, int> neg;
        for (string x : positive_feedback) {
            pos[x]++;
        }
        for (string x : negative_feedback) {
            neg[x]++;
        }
        
        int n = report.size();
        unordered_map<int, int> reward;
        for (int i = 0; i < n; i++) {
            reward[student_id[i]] = 0;
        }
        for (int i = 0; i < n; i++) {
            int std_id = student_id[i];
            vector<string> temp;
            stringstream ss(report[i]);
            string word;
            while (ss >> word) {
                temp.push_back(word);
            }

            int len = temp.size();
            for (int i = 0; i < len; i++) {
                if (pos.find(temp[i]) != pos.end()) {
                    reward[std_id] += 3;
                }
                if (neg.find(temp[i]) != neg.end()) {
                    reward[std_id] -= 1;
                }
            }
        }

        priority_queue<pair<int, int>> pq;
        for (auto it : reward) {
            pq.push({it.second, -it.first});
        }
        vector<int> res;
        while (!pq.empty() && k > 0) {
            auto it = pq.top();
            pq.pop();
            res.push_back(-1 * it.second);
            k--;
        }

        return res;
    }
};