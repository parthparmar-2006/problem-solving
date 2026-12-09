// Parth Parmar (ParthParmar_06)
// 09 Dec 2026

class Solution {
public:
    // bool dfs(int i, string& temp, string& sub, int& n, int& m, unordered_set<string>& st, vector<vector<char>>& adj) {
    //     if (i==m) return st.count(temp);
    //     temp.push_back(sub[i]);
    //     if (dfs(i+1, temp, sub, n, m, st, adj)) return true;
    //     temp.pop_back();
    //     for (auto& j: adj[sub[i]]) {
    //         temp.push_back(j);
    //         if (dfs(i+1, temp, sub, n, m, st, adj)) return true;
    //         temp.pop_back();
    //     }
    //     return false;
    // }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size(), m=sub.size();
        unordered_set<string> st;
        for (auto& i: mappings) {
            st.insert(string(1, i[0])+i[1]);
        }
        for (int i=0; i<(n-m+1); i++) {
            bool flag=true;
            for (int j=i; j<(i+m); j++) {
                if (s[j]==sub[j-i] || st.count(string(1, sub[j-i])+s[j])) continue;
                else {
                    flag=false;
                    break;
                }
            }
            if (flag) return true; 
        } return false;
        // for (int i=0; i<(n-m+1); i++) {
        //     st.insert(s.substr(i, m));
        // }
        // vector<vector<char>> adj(256);
        // for (auto& i: mappings) {
        //     adj[i[0]].push_back(i[1]);
        // }
        // string temp;
        // return dfs(0, temp, sub, n, m, st, adj);
    }
};