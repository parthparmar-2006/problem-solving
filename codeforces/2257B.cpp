// Parth Parmar (Parth-Parmar)
// 03 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n, m; cin >> n >> m;
        vector<int> a(n), b(m);
        for (int i=0; i<n; i++) cin >> a[i];
        for (int j=0; j<m; j++) cin >> b[j];
        long long c1=a[n-1], c2=b[m-1];
        for (int i=0; i<(n-1); i++) {
            c1 += (a[i]-a[i+1]+1);
        } 
        for (int i=0; i<(m-1); i++) {
            c2 += (b[i]-b[i+1]+1);
        }
        if (c1<c2) {
            cout << 2 << endl;
        } else cout << 1 << endl;
    }
}
