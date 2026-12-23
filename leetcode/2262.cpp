// Parth Parmar (ParthParmar_06)
// 23 Dec 2026

class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long ans=0;
        vector<int> mp(26, -1);
        for (int i=0; i<n; i++) {
            ans += (1ll* (i-mp[s[i]-'a'])*(n-i));
            mp[s[i]-'a'] = i;
        } return ans;
    }
};