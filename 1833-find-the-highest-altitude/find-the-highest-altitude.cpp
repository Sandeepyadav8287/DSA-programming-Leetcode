class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        vector<int> ans(n + 1, 0); 
        
        for (int i = 1; i < n + 1; i++) {
            ans[i] = ans[i - 1] + gain[i - 1];
        }
        
        int an = INT_MIN;
        for (int i = 0; i < n + 1; i++) {
            an = max(an, ans[i]);
        }
        return an;
    }
};