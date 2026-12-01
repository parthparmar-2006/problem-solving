// Parth Parmar (Parth-Parmar)
// 01 Dec 2026

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t, n, k;
    string s;
    cin >> t;
    while (t--) {
        cin >> n >> k >> s;
        int ans = 0;
        for (int i = 0; i < n; i += k)
            if (s.substr(i, k) == string(k, '1')) ans++;
        cout << ans << '\n';
    }
}
