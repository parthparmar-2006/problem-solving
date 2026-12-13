// Parth Parmar (Parth-Parmar)
// 14 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        if (n==1) { cout << 1 << endl; continue; }
        if (n==2) { cout << -1 << endl; continue; }
        long long sum=6;
        cout << "1 2 3 ";
        for (int i=4; i<=n; i++) {
            cout << sum << " ";
            sum *= 2;
        }
        cout << endl;
    }
}