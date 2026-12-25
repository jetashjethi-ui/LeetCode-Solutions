class Solution{
public:
    int networkDelayTime(vector<vector<int>>& times,int n,int k){
        vector<vector<int>>matrix(n+1,vector<int>(n+1,1e9));
        for(int i=1;i<=n;i++){
            matrix[i][i]=0;
        }
        for(auto i:times){
            matrix[i[0]][i[1]]=min(matrix[i[0]][i[1]],i[2]);
        }
        for(int via=1;via<=n;via++){
            for(int i=1;i<=n;i++){
                if(matrix[i][via]==1e9){
                    continue;
                }
                for(int j=1;j<=n;j++){
                    if(matrix[via][j]==1e9){
                        continue;
                    }
                    matrix[i][j]=min(matrix[i][j],matrix[i][via]+matrix[via][j]);
                }
            }
        }
        int maxi=0;
        for(int i=1;i<=n;i++){
            if(matrix[k][i]==1e9){
                return -1;
            }
            maxi=max(maxi,matrix[k][i]);
        }
        return maxi;
    }
};