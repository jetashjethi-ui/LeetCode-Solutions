class Solution {
public:
    int ans(vector<int>&stones,int idx,int target,vector<vector<int>>&dp){
        if(target<0){return 1e8;}
        if(target==0){return target;}
        if(idx==stones.size()){
            return target;
        }
        if(dp[idx][target]!=-1){return dp[idx][target];}
        int pick=ans(stones,idx+1,target-stones[idx],dp);
        int not_pick=ans(stones,idx+1,target,dp);
        return dp[idx][target]=min(pick,not_pick);
    }
    int lastStoneWeightII(vector<int>& stones) {
        
        int n=stones.size();
        int total_sum=0;
        for(auto i:stones){
            total_sum+=i;
        }
        int target=total_sum/2;
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        int achieved=target-ans(stones,0,target,dp);
        int diff=(total_sum-achieved)-achieved;
        return diff;

    }
};