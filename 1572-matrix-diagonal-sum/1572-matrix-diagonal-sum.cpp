class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int count = 0;
        for(int i = 0; i < mat.size(); i++){

            count += mat[i][i];
            count += mat[i][mat.size() - i - 1];
        }
        if(mat.size() % 2 != 0){
            count -= mat[mat.size() / 2][mat.size() / 2];
        }
        return count;
    }
};