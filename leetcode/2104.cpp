// Parth Parmar (ParthParmar_06)
// 20 Dec 2026

class Solution {
public:
    long long sumSubarrayMaxs(vector<int>& arr) {
        int n = arr.size();
        vector<int> nge(n), pge(n);
        stack<int> st;
        for (int i=n-1; i>=0; i--) {
            while (!st.empty() && arr[st.top()]<=arr[i]) st.pop();
            nge[i] = st.empty()? n: st.top();
            st.push(i);
        } while (!st.empty()) st.pop();
        for (int i=0; i<n; i++) {
            while (!st.empty() && arr[st.top()]<arr[i]) st.pop();
            pge[i] = st.empty()? -1: st.top();
            st.push(i);
        }
        long long res = 0;
        for (int i=0; i<n; i++) {
            res += arr[i]*((long long)(nge[i]-i)*(i-pge[i]));
        } return res;
    }
    long long sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int> nse(n), pse(n);
        stack<int> st;
        for (int i=n-1; i>=0; i--) {
            while (!st.empty() && arr[st.top()]>=arr[i]) st.pop();
            nse[i] = st.empty()? n: st.top();
            st.push(i);
        } while (!st.empty()) st.pop();
        for (int i=0; i<n; i++) {
            while (!st.empty() && arr[st.top()]>arr[i]) st.pop();
            pse[i] = st.empty()? -1: st.top();
            st.push(i);
        }
        long long res = 0;
        for (int i=0; i<n; i++) {
            res += arr[i]*((long long)(nse[i]-i)*(i-pse[i]));
        } return res;
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums)-sumSubarrayMins(nums);
    }
};