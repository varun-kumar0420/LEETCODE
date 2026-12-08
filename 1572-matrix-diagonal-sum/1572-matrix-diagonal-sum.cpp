class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum1=0;
        int sum2=0;
        int n=mat.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                    sum1+=mat[i][j];
                }
                else if(j==n-i-1){
                    sum2+=mat[i][j];
                }
            }
        }
        return sum1+sum2;
    }
};