// Parth Parmar (ParthParmar_06)
// 13 Dec 2026

class Solution {
public:
    string replaceDigits(string s) {
        string res; 
        for (int i=0; i<s.size(); i+=2) {
            res.push_back(s[i]);
            if ((i+1)<s.size()) {
                int d = s[i+1]-'0';
                int ch = s[i]-'a';
                res.push_back('a'+(ch+d)%26);
            }
        } return res;
    }
};