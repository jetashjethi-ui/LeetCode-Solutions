class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int target=0;
        for(auto i :nums){
            target+=i;
        }
        if(target%2!=0){return false;}
        target=target/2;
        vector<vector<int>>dp(nums.size(),vector<int>(target+1,0));
        if(nums[0]<=target){dp[0][nums[0]]=1;}
        for(int i=0;i<nums.size();i++){
            dp[i][0]=1;
        }
        for(int i=1;i<nums.size();i++){
            for(int tar=1;tar<=target;tar++){
                int not_pick=dp[i-1][tar];
                int pick=(tar>=nums[i])?dp[i-1][tar-nums[i]]:0;
                dp[i][tar]=(pick||not_pick)?1:0;
            }
        }
        return dp[nums.size()-1][target]==1;
    }
};