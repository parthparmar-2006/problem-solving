// Parth Parmar (ParthParmar_06)
// 28 Dec 2026

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> arr(n, 0);
        for (int i=0; i<n; i++) {
            if (lights[i]==0) continue;
            int p1 = max(0, i-lights[i]);
            int p2 = min(n-1, i+lights[i]);
            arr[p1]+=1;
            if (p2<(n-1)) arr[p2+1]-=1;
        }
        int sum=0, ans=0;
        for (int i=0; i<n; i++) {
            sum += arr[i];
            if (sum==0) {
                int j=i;
                sum -= arr[j];
                while (j<n && (sum+arr[j])==0) {
                    sum += arr[j];
                    j++;
                }
                int win = j-i;
                ans += max(0, win/3+((win%3)!=0));
                i=j-1;
            }
        } return ans;
    }
};