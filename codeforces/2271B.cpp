// Parth Parmar (Parth-Parmar)
// 22 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        int k; cin >> k;
        vector<int> arr(n);
        vector<int> f(n+2, 0);
        for (int i=0; i<n; i++) {
            cin >> arr[i];
            f[arr[i]]++;
        }
        bool flag=false;
        for (int i=0; i<f.size(); i++) {
            if (f[i]>=(2*k)) {
                continue;
            }
            if (f[i]==(2*k-1)) {
                flag=true;
            }
            break;
        }
        cout << (flag?"YES":"NO") << endl;
    }
}