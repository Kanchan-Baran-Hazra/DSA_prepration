class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& nums) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> mp;

        int n=nums.size();

        for(int i=0;i<n;i++){
            string s1=nums[i];
            sort(s1.begin(),s1.end());
            mp[s1].push_back(nums[i]);
        }

        for(auto x:mp){
            ans.push_back(x.second);
        }

        return ans;
    }
};