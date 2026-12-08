class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        const int row=matrix.size();
        const int col=matrix[0].size();
        vector<vector<int>> transpose(col, vector<int>(row, 0));
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                transpose[j][i]=matrix[i][j];
            }
        }
        return transpose;
    }
};