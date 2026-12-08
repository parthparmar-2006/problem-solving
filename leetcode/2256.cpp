// Parth Parmar (ParthParmar_06)
// 08 Dec 2026


class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0, pre=0, mini=INT_MAX, ans=-1;
        for (int i=0; i<n; i++) sum+=nums[i];
        for (int i=0; i<n; i++) {
            pre += nums[i];
            sum -= nums[i];
            int left = pre/(i+1);
            int right = (i==(n-1))?0:sum/(n-i-1);
            if (abs(left-right)<mini) {
                mini = abs(left-right);
                ans = i;
            }
        } return ans;
    }
};