class Solution {
public:
    vector<int> p;

    int find(int i) {
        if (p[i] == i) return i;
        return p[i] = find(p[i]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        p.resize(n);
        for (int i = 0; i < n; i++) p[i] = i;

        vector<bool> ans;

        for (auto& req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto& res : restrictions) {
                int x = find(res[0]);
                int y = find(res[1]);

                if ((x == u && y == v) || (x == v && y == u)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                p[u] = v; // merge groups
            }
            ans.push_back(ok);
        }

        return ans;
    }
};
