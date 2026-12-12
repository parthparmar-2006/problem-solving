// Parth Parmar (ParthParmar_06)
// 12 Dec 2026

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int m1=0, m2=0;
        for (int i: nums) {
            if (abs(i)>m1) {
                m2=m1;
                m1=abs(i);
            } else if (abs(i)>m2) {
                m2=abs(i);
            }
        }
        return 100000*(long long)m1*m2;
    }
};