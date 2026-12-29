// Parth Parmar (ParthParmar_06)
// 29 Dec 2026

class Solution {
public:
    long long dfs(int mask, int n, vector<int>& pred, vector<int>& score, vector<long long>& dp) {
        if (mask == (1 << n) - 1) return 0;
        if (dp[mask] != LLONG_MIN) return dp[mask];

        int pos = __builtin_popcount(mask) + 1;
        long long best = LLONG_MIN;

        for (int v = 0; v < n; v++) {
            if (mask & (1 << v)) continue;
            if ((pred[v] & mask) != pred[v]) continue;
            best = max(best, (long long)score[v] * pos + dfs(mask | (1 << v), n, pred, score, dp));
        }

        return dp[mask] = best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pred(n, 0);
        for (auto& e : edges) {
            pred[e[1]] |= (1 << e[0]);
        }

        vector<long long> dp(1 << n, LLONG_MIN);
        return dfs(0, n, pred, score, dp);
    }
};