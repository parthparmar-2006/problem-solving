// Parth Parmar (Parth-Parmar)
// 02 Jan 2027

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, m, x, y;
        cin >> n >> m >> x >> y;

        if (x == 1 || x == n || y == 1 || y == m) {
            cout << "Alice" << endl;
        } else {
            long long val = n * m - 5;
            if (val % 2 == 0)
                cout << "Bob" << endl;
            else
                cout << "Alice" << endl;
        }
    }
    return 0;
}