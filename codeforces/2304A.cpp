// Parth Parmar (Parth-Parmar)
// 31 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        int ele=INT_MIN, pos=-1;
        for (int i=0; i<n; i++) {
            cin >> arr[i];
            if (arr[i]>ele) {
                ele = arr[i];
                pos = i;
            } else if (arr[i]==ele && pos!=0) {
                ele = arr[i];
                pos = i;
            }
        }
        if (pos==0 || pos==(n-1)) cout << ele-1 << endl;
        else cout << ele-2 << endl;
    }
}