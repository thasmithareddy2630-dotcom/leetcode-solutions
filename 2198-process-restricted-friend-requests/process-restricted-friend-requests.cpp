class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);   // path compression
        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;

        vector<bool> result;

        for (auto& req : requests) {
            int u = req[0], v = req[1];
            int pu = find(u), pv = find(v);

            // already in the same group -> allowed
            if (pu == pv) {
                result.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto& r : restrictions) {
                int px = find(r[0]), py = find(r[1]);
                if ((px == pu && py == pv) || (px == pv && py == pu)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                parent[pu] = pv;   // union
            }
            result.push_back(ok);
        }

        return result;
    }
};