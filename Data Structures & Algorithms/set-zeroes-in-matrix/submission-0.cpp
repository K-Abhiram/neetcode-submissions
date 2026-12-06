class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int r = matrix.size(), c = matrix[0].size();
        vector<vector<int>> mark = matrix;
        for(int i = 0;i<r;i++){
            for(int j = 0;j<c;j++){
                if(matrix[i][j]==0){
                    for(int k = 0;k<c;k++) mark[i][k]=0;
                    for(int k = 0;k<r;k++) mark[k][j]=0;
                }
            }
        }
        for(int i=0;i<r;i++){
            for(int j = 0;j<c;j++) matrix[i][j] = mark[i][j];
        }
    }
};
