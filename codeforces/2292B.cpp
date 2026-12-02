// Parth Parmar (Parth-Parmar)
// 02 Dec 2026

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        long long p;
        cin >> n >> k >> p;
        vector<long long> a(n);
        for (auto& x : a) cin >> x;
        sort(a.begin(), a.end());

        long long total = 0;
        for (auto x : a) total += x;

        long long best = total;
        long long used = 0;
        for (int j = 1; j * k <= n; j++) {
            for (int i = (j - 1) * k; i < j * k; i++) used += a[i];
            best = max(best, j * p + total - used);
        }

        cout << best << "\n";
    }
    return 0;
}