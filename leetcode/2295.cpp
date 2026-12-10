// Parth Parmar (ParthParmar_06)
// 10 Dec 2026

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n=nums.size();
        for (int i=0; i<n; i++) {
            mp[nums[i]] = i;
        }
        for (auto& i: operations) {
            mp[i[1]] = mp[i[0]];
            mp[i[0]] = -1;
        }
        vector<int> res(n);
        for (auto& i: mp) {
            if (i.second==-1) continue;
            res[i.second] = i.first;
        } return res;
    }
};