// Parth Parmar (Parth-Parmar)
// 28 Nov 2026

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x, c[101] = {};
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> x;
            c[x]++;
        }
        for (int r = 0; r < n; r++)
            for (int v = 100; v >= 1; v--)
                if (c[v] > 0) {
                    cout << v << " ";
                    c[v]--;
                }
        cout << "\n";
    }
}