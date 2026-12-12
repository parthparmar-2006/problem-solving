// Parth Parmar (Parth-Parmar)
// 12 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n, k; cin >> n >> k;
        long long m; cin >> m;
        if (m<k) cout << "NO" << endl;
        else {
            cout << "YES" << endl;
            for (int i=0; i<(k-1); i++) {
                cout << 1 << " ";
            }
            cout << m-((k-1)%m) << " ";
            for (int i=k; i<n; i++) {
                cout << 1 << " ";
            } cout << endl;
        }
    }
}