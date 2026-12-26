// Parth Parmar (ParthParmar_06)
// 26 Dec 2026

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> f(101, 0);
        for (int i: bulbs) f[i]++;
        vector<int> res;
        for (int i=1; i<=100; i++) if (f[i]%2) res.push_back(i);
        return res;
    }
};