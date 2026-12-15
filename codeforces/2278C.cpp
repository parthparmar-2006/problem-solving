// Parth Parmar (Parth-Parmar)
// 15 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        long long sum=0, cnt=0;
        for (int i=0; i<n; i++) {
            cin >> arr[i];
            if (arr[i]==1) cnt++;
            sum += arr[i];
        }
        if (cnt==n) {
            cout << -1 << endl;
        } else if (cnt==(n-1) && (arr[0]!=1 || arr[n-1]!=1)) {
            cout << max(arr[0], arr[n-1]) << endl;
        } else if (cnt==(n-2) && (arr[0]!=1 && arr[n-1]!=1)) {
            cout << arr[0]+arr[n-1]-1 << endl;
        } else cout << sum-1 << endl;
        
    }
}