class Solution {
public:
    int ans(vector<vector<int>>&matrix,int i,int j,int n,vector<vector<int>>&dp){
        if(j<0||j>=n)return 1e9;
        if(i==n-1)return matrix[i][j];
        if(dp[i][j]!=INT_MAX){return dp[i][j];}
        int a=ans(matrix,i+1,j-1,n,dp);
        int b=ans(matrix,i+1,j,n,dp);
        int c=ans(matrix,i+1,j+1,n,dp);
        return dp[i][j]=matrix[i][j]+min({a,b,c});
    }
    int minFallingPathSum(vector<vector<int>>&matrix){
        vector<vector<int>>dp(matrix.size(),vector<int>(matrix.size(),INT_MAX));
        int n=matrix.size();
        int mini=INT_MAX;
        for(int j=0;j<n;j++){
            mini=min(mini,ans(matrix,0,j,n,dp));
        }
        return mini;
    }
};