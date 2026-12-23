// Parth Parmar (Parth-Parmar)
// 23 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n, m; cin >> n >> m;
        string p, q; cin >> p >> q;
        vector<int> f(26, 0);
        for (char ch: p) f[ch-'a']++;
        for (char ch: q) f[ch-'a']--;
        bool ok = true;
        bool fs=false, fi=false, fx=false;
        for (int i = 0; i < 26; i++) {
            if (f[i] == 1) {
                if (i + 'a' == 's') fs = true;
                else if (i + 'a' == 'i') fi = true;
                else if (i + 'a' == 'x') fx = true;
                else { ok = false; break; }
            } else if (f[i] != 0) { ok = false; break; }
        }
        if (ok && fs && fi && fx) cout << "Yes" << endl;
        else cout << "No" << endl;
    }
}