// Parth Parmar (ParthParmar_06)
// 22 Dec 2026

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26, 0);
        for (char ch: s) f[ch-'a']++;
        sort(f.begin(), f.end());
        int sum=0;
        for (int i=0; i<(26-k); i++) sum += f[i];
        return sum;
    }
};