class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
       int top = 0, bottom = n - 1;
       int left = 0, right = n - 1;
       int num = 1;
       vector<vector<int>>ans(n, vector<int>(n, 0));

       while(top <= bottom && left <= right){
        for(int i = left; i <= right; i++) ans[top][i] = num++;
        top++;

        for(int j = top; j <= bottom; j++) ans[j][right] = num++;
        right--;

        for(int k = right; k >= left; k--) ans[bottom][k] = num++;
        bottom--;

        for(int l = bottom; l >= top; l--) ans[l][left] = num++;
        left++;
       }
        return ans;
        
    }
};