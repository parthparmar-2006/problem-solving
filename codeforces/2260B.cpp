// Parth Parmar (Parth-Parmar)
// 10 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        long long x, y, k;  cin >> x >> y >> k;
        long long sum=0;
        while (k>0 && x<=(y-x)) {
            sum += y%x;
            x++; y++;
            k--;
        }
        long long ans = sum + (y%x)*k;
        cout << ans << endl;
    }
}
