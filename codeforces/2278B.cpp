// Parth Parmar (Parth-Parmar)
// 08 Dec 2026

#include<bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int x, y, z; cin >> x >> y >> z;
        int maxi = max({x, y, z});
        char s;
        if (x==maxi) s='P';
        else if (y==maxi) s='R';
        else s='S';
        int total=x+y+z;
        for (int i=0; i<total; i++) cout << s;
        cout << endl;
    }
}
