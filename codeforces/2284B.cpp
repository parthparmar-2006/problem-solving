// Parth Parmar (Parth-Parmar)
// 24 Dec 2026

#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a.rbegin(), a.rend());
        if (k < n && a[k] == a[0]) {
            cout << "NO" << endl;
            continue;
        }
        reverse(a.begin(), a.begin() + k);
        cout << "YES" << endl;
        for (int i = 0; i < n; i++) cout << a[i] << " ";
        cout << endl;
    }
}