// Parth Parmar (ParthParmar_06)
// 02 Dec 2026

class Solution {
public:
    vector<int> parent, rnk;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return;
        if (rnk[a] < rnk[b]) swap(a, b);
        parent[b] = a;
        if (rnk[a] == rnk[b]) rnk[a]++;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        rnk.assign(n, 0);
        for (int i = 0; i < n; i++) parent[i] = i;

        for (auto& p : pairs) unite(p[0], p[1]);

        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) groups[find(i)].push_back(i);

        for (auto& g : groups) {
            if (g.empty()) continue;
            string chars;
            for (int idx : g) chars += s[idx];
            sort(chars.begin(), chars.end());
            for (int k = 0; k < g.size(); k++) s[g[k]] = chars[k];
        }

        return s;
    }
};