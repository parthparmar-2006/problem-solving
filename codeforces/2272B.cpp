// Parth Parmar (Parth-Parmar)
// 21 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        string a, b;
        cin >> a >> b;
        int up=count(a.begin(), a.end(), 'f'), down=count(b.begin(), b.end(), 'f');
        if (up<down) {
            swap(a, b);
            swap(up, down);
        }
        for (int i=0; i+1<n; i++) {
            if (up-down>=2 && a[i]=='f' && a[i+1]=='f') {
                up -= 2;
                i++;
            }
        } cout << abs(up-down) << endl;
    }
}