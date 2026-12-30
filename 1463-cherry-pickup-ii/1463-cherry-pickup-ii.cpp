class Solution {
public:
    int ans(int i,int j1,int j2,vector<vector<int>>& grid,vector<vector<vector<int>>>&dp){
        int n=grid[0].size();
        if(j1>=n||j2>=n||j1<0||j2<0){
            return -1e8;
        }
        if(i==grid.size()-1){
            if(j1==j2){return grid[i][j1];}
            else{
                return grid[i][j1]+grid[i][j2];
            }
        }
        if(dp[i][j1][j2]!=-1){return dp[i][j1][j2];}
        int arr[3]={-1,0,1};
        int maxi=-1e8;
        for(int dj1=0;dj1<3;dj1++){
            for(int dj2=0;dj2<3;dj2++){
                int val=0;
                if(j1==j2){
                    val=grid[i][j1];
                }
                else{
                    val=grid[i][j1]+grid[i][j2];
                }
                val+=ans(i+1,j1+arr[dj1],j2+arr[dj2],grid,dp);
                maxi=max(maxi,val);
            }
        }
        return dp[i][j1][j2]=maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        vector<vector<vector<int>>>dp(grid.size(),vector<vector<int>>(grid[0].size(),vector<int>(grid[0].size(),-1)));
        return ans(0,0,grid[0].size()-1,grid,dp);
    }
};