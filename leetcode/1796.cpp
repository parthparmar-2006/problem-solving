// Parth Parmar (ParthParmar_06)
// 01 Jan 2027

class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1, maxi2=-1;
        for (char ch: s) {
            if (ch>='0' && ch<='9') {
                int val=ch-'0';
                if (val>maxi) {
                    maxi2 = maxi;
                    maxi = val;
                } else if (val!=maxi && val>maxi2) {
                    maxi2 = val;
                }
            }
        } return maxi2;
    }
};