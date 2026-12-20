// Parth Parmar (Parth-Parmar)
// 20 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        vector<long long> v;             
        unordered_map<long long, long long> mp;
        for (int i=0; i<n; i++) {
            int p; cin >> p;
            arr[i] = p;
            if (i>=4) {
                long long val = arr[i-4]+arr[i-2]-arr[i];
                mp[val]++;
                v.push_back(val);
            }
        }
        long long ans = 0;
        for (auto& i: mp) {
            ans += i.second*(i.second-1)/2;   
        }
        int m = v.size();
        for (int j=0; j<m; j++) {           
            if (j+2 < m && v[j]==v[j+2]) ans--;
            if (j+4 < m && v[j]==v[j+4]) ans--;
        }
        cout << ans << endl;
    }
}