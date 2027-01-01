// Parth Parmar (Parth-Parmar)
// 01 Jan 2027

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        string s; cin >> s;
        int n=s.size();
        if (s[n-1]=='L') {
            cout << -1 << endl;
        } else {
            unsigned long long ans=1;
            for (int i=n-1; i>=0; i--) {
                if (s[i]=='S') {
                    ans <<= 1;
                } ans++;
            }
            cout << ans << endl;
        }
    }
}