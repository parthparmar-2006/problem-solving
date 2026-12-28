// Parth Parmar (Parth-Parmar)
// 28 Dec 2026

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long a[50];
        for (int i = 0; i < n; i++) cin >> a[i];

        long long hi = a[0], lo = a[0], ans = a[0];

        for (int i = 1; i < n; i++) {
            ans = max(ans, a[i] + max(hi, -lo));
            hi = max(a[i], max(hi + a[i], 2 * hi + a[i]));
            lo = min(a[i], min(lo + a[i], 2 * lo + a[i]));
        }
        cout << ans << endl;
    }
}