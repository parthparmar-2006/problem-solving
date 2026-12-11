// Parth Parmar (Parth-Parmar)
// 11 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        vector<int> temp;
        bool flag=false;
        for (int i=0; i<n; i++) {
            cin >> arr[i];
            if (arr[i]<=n-1) flag=true;
        }
        if (flag) cout << n << endl;
        else cout << 0 << endl;
    }
}