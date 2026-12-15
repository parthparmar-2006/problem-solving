// Parth Parmar (ParthParmar_06)
// NeetCode 005

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int, int> mp;
        vector<vector<int>> bucket(n+1);
        vector<int> res;
        for (int i: nums) mp[i]++;
        for (auto& i: mp) bucket[i.second].push_back(i.first);
        for (int i=n; i>=1 && res.size()<k; i--) {
            for (int j: bucket[i]) {
                res.push_back(j);
            }
        } return res;
    }
};