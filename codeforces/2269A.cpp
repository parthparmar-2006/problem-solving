// Parth Parmar (Parth-Parmar)
// 29 Nov 2026

#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        long long ans = 2LL * (k - 1) + (1LL << (n - k + 1));
        cout << ans << "\n";
    }
    
    return 0;
}
