class LockingTree {
public:
    int n;
    vector<int> parent;
    unordered_map<int, int> locked;
    vector<vector<int>> adj;
    queue<int> q;
    LockingTree(vector<int>& parent) {
        this->parent = parent;
        n = parent.size();
        adj.resize(n);
        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

    }
    
    bool lock(int num, int user) {
        if (locked.find(num) == locked.end()) {
            locked[num] = user;
            return true;
        }
        return false;
    }
    
    bool unlock(int num, int user) {
        if (locked.find(num) != locked.end() && locked[num] == user) {
            locked.erase(num);
            return true;
        }
        return false;
    }
    
    bool upgrade(int num, int user) {
        if (locked.find(num) != locked.end()) {
            return false;
        }
        
        int node = parent[num];
        while (node != -1) {
            if (locked.find(node) != locked.end()) {
                return false;
            }
            node = parent[node];
        }
        q ={};
        q.push(num);
        int count = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (auto it : adj[node]) {
                if (locked.find(it) != locked.end()) {
                    cout << it << " ";
                    count++;
                    locked.erase(it);
                }
                q.push(it);
            }
        }
        if (count  > 0) {
            locked[num] = user;
        }
        return count > 0;
    }
};

/**
 * Your LockingTree object will be instantiated and called as such:
 * LockingTree* obj = new LockingTree(parent);
 * bool param_1 = obj->lock(num,user);
 * bool param_2 = obj->unlock(num,user);
 * bool param_3 = obj->upgrade(num,user);
 */