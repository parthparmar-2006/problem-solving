// Parth Parmar (ParthParmar_06)
// 30 Dec 2026

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for (string s: arr) mp[s]++;
        int cnt=k;
        for (string s: arr) {
            if (mp[s]==1) cnt--;
            if (cnt==0) return s;
        } return "";
    }
};