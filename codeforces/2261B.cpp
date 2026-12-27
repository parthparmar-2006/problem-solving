// Parth Parmar (Parth-Parmar)
// 27 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        for (int i=0; i<n; i++) cin >> arr[i];
        sort(arr.begin(), arr.end());
        int k=0;
        while ((arr[0]>>k)!=(arr[n-1]>>k)) {
            k++;
        }
        cout << ((arr[n-1]>>k)<<k) + (1<<k)-1 << endl;
    }
}