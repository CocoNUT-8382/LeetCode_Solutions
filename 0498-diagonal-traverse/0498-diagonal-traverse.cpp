class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();
        int diag = 0;
        vector<int> ans;

        for(int i = 0; i < cols; i++){
            int row = 0, col = i;
            int start = ans.size();
            while(row < rows && col >= 0){
                ans.push_back(mat[row][col]);
                row++;
                col--;
            }
            if(diag % 2 == 0){
                reverse(ans.begin() + start, ans.end());
            }
            diag++;
        }
        for(int j = 1; j < rows; j++){
            int row = j, col = cols - 1;
            int start = ans.size();
            while(row < rows && col >= 0){
                ans.push_back(mat[row][col]);
                row++;
                col--;
            }
            if(diag % 2 == 0){
                reverse(ans.begin() + start, ans.end());
            }
            diag++;
        }
        return ans;
    }
};