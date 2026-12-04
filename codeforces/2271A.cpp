// Parth Parmar (Parth-Parmar)
// 04 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int a, b; cin >> a >> b;
        if (a<0 || abs(a)<(b-1)) cout << -1 << endl;
        else if (a%2!=b%2) cout << a+1 << endl;
        else cout << a << endl;
    }
}
