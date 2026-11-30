// Parth Parmar (Parth-Parmar)
// 30 Nov 2026

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x[3];
        cin >> x[0] >> x[1] >> x[2];
        int rounds = 0;
        
        while (true) {
            sort(x, x + 3);
            if (x[0] == x[1] || x[1] == x[2]) break;
            x[0]++;
            x[2]--;
            rounds++;
        }
        
        cout << rounds << "\n";
    }
    return 0;
}
