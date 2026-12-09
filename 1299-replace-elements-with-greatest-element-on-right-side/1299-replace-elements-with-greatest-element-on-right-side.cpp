class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        int maxx = -1;
        vector<int>ans(n);

        for(int i = n - 1; i >= 0; i--){
            ans[i] = maxx;
            maxx = max(maxx, arr[i]);
        }
        return ans;
    }
};