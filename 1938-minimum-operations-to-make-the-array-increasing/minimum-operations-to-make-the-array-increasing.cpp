class Solution {
public:
    int minOperations(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        if(n==1) return 0;
        for(int i=1;i<n;i++){
            if(nums[i]>nums[i-1]) continue;
            else{
                int num=(nums[i-1]-nums[i]+1);
                ans+=num;
                nums[i]+=num;
            }
        }
        return ans;
    }
};