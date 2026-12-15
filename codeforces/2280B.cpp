// Parth Parmar (Parth-Parmar)
// 16 Dec 2026

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, a, b = 0;
        cin >> n;

        cout << "? 1 " << n << endl;
        cin >> a;

        if (a > 0) {
            cout << "? 1 " << a << endl;
            cin >> b;
        }

        if (a == b) cout << "! NO" << endl;
        else cout << "! YES" << endl;
    }
}