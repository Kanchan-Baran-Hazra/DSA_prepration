class Solution {
    bool helper(int i,string &s, unordered_map<string,int>& mp,string &temp,unordered_map<string, bool> &dp){
        if(i==s.size()){
            if(temp=="") return true;
            else{
                return mp.find(temp)!=mp.end();
            }
        }
        string key = to_string(i) + "#" + temp;
        if(dp.find(key)!=dp.end()){
            return dp[key];
        }
        temp.push_back(s[i]);
        if(mp.find(temp)!=mp.end()){
            string temp1="";
            // temp.push_back(s[i]);
            return dp[key]= helper(i+1,s,mp,temp1,dp) || helper(i+1,s,mp,temp,dp);
        }else{
            // temp.push_back(s[i]);
            return dp[key]= helper(i+1,s,mp,temp,dp);
        }
    }
public:
    bool wordBreak(string s, vector<string>& store) {
        string temp="";
        unordered_map<string,int> mp;
        for(int i=0;i<store.size();i++){
            mp[store[i]]++;
        }
        unordered_map<string, bool> dp;
        return helper(0,s,mp,temp,dp);
    }
};