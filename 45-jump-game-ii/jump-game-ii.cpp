class Solution {
    int helper(int i,vector<int>& nums,int n,vector<int>& dp){
        if(i>=n-1) return 0;
        if(dp[i]!=-1) return dp[i];
        int mini=1e8;

        for(int j=1;j<=nums[i];j++){
            int cost=helper(i+j,nums,n,dp)+1;
            mini=min(mini,cost);
        }
        return dp[i]= mini;
    }
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n,-1);
        return helper(0,nums,n,dp);
    }
};