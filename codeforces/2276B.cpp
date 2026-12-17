// Parth Parmar (Parth-Parmar)
// 17 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        string s; cin >> s;
        bool one=false, zero=false;
        for (int i=1; i<(s.size()-1); i++) {
            if (!zero && s[i]!=s[i-1] && s[i-1]==s[i+1]) {
                zero=true;
            } 
            if (!one && s[i]==s[i-1] && s[i-1]==s[i+1]) {
                one=true;
            } 
            if (zero && one) break;
        } cout << 1+zero+one << endl;
    }
}