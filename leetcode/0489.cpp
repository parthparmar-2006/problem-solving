// Parth Parmar (ParthParmar_06)
// NeetCode 004

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (string s: strs) {
            vector<int> f(26, 0);
            for (char ch: s) f[ch-'a']++;
            string hash;
            for (int i: f) {
                hash.push_back(i);
                hash.push_back('#');
            }
            mp[hash].push_back(s);
        }
        vector<vector<string>> res;
        for (auto& i: mp) res.push_back(i.second);
        return res;
    }
};