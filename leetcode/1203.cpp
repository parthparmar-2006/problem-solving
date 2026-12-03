// Parth Parmar (ParthParmar_06)
// 03 Dec 2026

class Solution {
public:
    vector<int> topo(vector<vector<int>>& adj, vector<int>& indeg, int k) {
        queue<int> q;
        for (int i = 0; i < k; i++) if (indeg[i] == 0) q.push(i);
        vector<int> res;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            res.push_back(u);
            for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
        }
        if ((int)res.size() != k) return {};
        return res;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) if (group[i] == -1) group[i] = m++;

        vector<vector<int>> itemAdj(n), groupAdj(m);
        vector<int> itemIn(n, 0), groupIn(m, 0);

        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemAdj[b].push_back(i);
                itemIn[i]++;
                if (group[b] != group[i]) {
                    groupAdj[group[b]].push_back(group[i]);
                    groupIn[group[i]]++;
                }
            }
        }

        vector<int> items = topo(itemAdj, itemIn, n);
        vector<int> groups = topo(groupAdj, groupIn, m);
        if (items.empty() || groups.empty()) return {};

        vector<vector<int>> bucket(m);
        for (int x : items) bucket[group[x]].push_back(x);

        vector<int> ans;
        for (int g : groups)
            for (int x : bucket[g]) ans.push_back(x);
        return ans;
    }
};