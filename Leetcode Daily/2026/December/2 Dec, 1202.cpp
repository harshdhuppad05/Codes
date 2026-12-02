
class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (rank[px] < rank[py]) {
            parent[px] = py;
        }
        else if (rank[px] > rank[py]) {
            parent[py] = px;
        }
        else {
            parent[py] = px;
            rank[px]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        // Initialize DSU
        parent.resize(n);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect indices
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Group characters by component
        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            mp[root].push_back(s[i]);
        }

        // Sort characters in each component
        for (auto &entry : mp) {
            sort(entry.second.begin(), entry.second.end());
        }

        // Reconstruct the answer
        unordered_map<int, int> idx;
        string ans = s;

        for (int i = 0; i < n; i++) {
            int root = find(i);

            ans[i] = mp[root][idx[root]];
            idx[root]++;
        }

        return ans;
    }
};
