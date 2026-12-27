class Solution {
public:
    const int mod=1e9+7;
    int solve(int i,int prev,vector<int>&nums,vector<vector<int>>&dp){
        if(i>=nums.size()){
            return 1;
        }
        int curr=0;
        if(dp[i][prev]!=-1){
            return dp[i][prev];
        }
        if(1<=prev-1&&prev-1<=nums[i]){
            curr+=solve(i+1,prev-1,nums,dp);
            curr%=mod;
        }
        if(1<=prev&&prev<=nums[i]){
            curr+=solve(i+1,prev,nums,dp);
            curr%=mod;
        }
        if(1<=prev+1&&prev+1<=nums[i]){
            curr+=solve(i+1,prev+1,nums,dp);
            curr%=mod;

        }
        return dp[i][prev]= curr;
    }
    int countGoodArrays(vector<int>& nums) {
        int ans=0;
        vector<vector<int>>dp(nums.size(),vector<int>(nums[0]+105,-1));
        for(int i=1;i<=nums[0];i++){
            ans+=solve(1,i,nums,dp);
            ans%=mod;
        }
        return ans;
    }
};