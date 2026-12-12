// Parth Parmar (Parth-Parmar)
// 13 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        string s; cin >> s;
        int save=0;
        bool flag=false, flag2=false;
        for (int i=0; i<n; i++) {
            if (i>0 && i<(n-1) && s[i-1]==s[i+1] && s[i]!=s[i-1]) flag=true;
            if (i>0 && i<(n-1) && s[i-1]!=s[i+1] && s[i]!=s[i-1] && s[i]!=s[i+1]) flag2=true;
            if (i>0 & s[i]==s[i-1]) save++; 
        }
        if (flag) save+=2;
        else if (flag2) save++;
        cout << n-save << endl;
    }
}