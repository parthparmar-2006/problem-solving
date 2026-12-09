// Parth Parmar (Parth-Parmar)
// 09 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n, k; cin >> n >> k;
        if (k>=n && k<=(2*n-1)) {
            vector<vector<int>> arr(n, vector<int>(n));
            for (int i=0; i<n; i++) {
                for (int j=0; j<n; j++) {
                    arr[i][j] = n*i+j+1;
                }
            }
            int left = 2*n-1-k;
            for (int j=1; j<n && left>0; j++) {
                swap(arr[0][j], arr[j][j]);
                left--;
                // if (left==0) break;
            }
            for (int i=0; i<n; i++) {
                for (int j=0; j<n; j++) {
                    cout << arr[i][j] << " ";
                } cout << endl;
            } 
        } else cout << -1 << endl;
    }
}
