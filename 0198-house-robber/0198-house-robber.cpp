class Solution {
public:
    int money(vector<int>&nums,int idx,vector<int>&dp){
        if(idx>=nums.size()){
            return 0;
        }
        if(dp[idx]!=-1){return dp[idx];}
        int pick=nums[idx]+money(nums,idx+2,dp);
        int not_pick=money(nums,idx+1,dp);
        return dp[idx]=max(pick,not_pick);
    }
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size(),-1);
        return money(nums,0,dp);
    }
};