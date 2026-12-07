// Parth Parmar (Parth-Parmar)
// 07 Dec 2026

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;

        int best = 0;
        for (int i = 0; i < n; i++) {
            int cnt = 0;
            for (int j = 0; j < n; j++)
                if (a[j] % a[i] == 0) cnt++;
            best = max(best, cnt);
        }
        cout << n - best << '\n';
    }
}