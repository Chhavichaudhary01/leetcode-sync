class Solution {
    struct DSU {
        vector<int> parent, rank;
        
        DSU(int n) : parent(n), rank(n, 0) {
            iota(parent.begin(), parent.end(), 0);
        }
        
        int find(int i) {
            return parent[i] == i ? i : parent[i] = find(parent[i]);
        }
        
        void unite(int i, int j) {
            int root_i = find(i);
            int root_j = find(j);
            if (root_i != root_j) {
                if (rank[root_i] < rank[root_j]) swap(root_i, root_j);
                parent[root_j] = root_i;
                if (rank[root_i] == rank[root_j]) rank[root_i]++;
            }
        }
    };

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);
        
        for (const auto& p : pairs) {
            dsu.unite(p[0], p[1]);
        }
        
        vector<vector<int>> components(n);
        for (int i = 0; i < n; ++i) {
            components[dsu.find(i)].push_back(i);
        }
        
        for (const auto& indices : components) {
            if (indices.size() <= 1) continue;
            
            string chars;
            chars.reserve(indices.size());
            for (int idx : indices) {
                chars.push_back(s[idx]);
            }
            
            sort(chars.begin(), chars.end());
            
            for (int i = 0; i < indices.size(); ++i) {
                s[indices[i]] = chars[i];
            }
        }
        
        return s;
    }
};
