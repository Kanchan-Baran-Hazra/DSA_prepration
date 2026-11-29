class Solution {
    char helper(char src,unordered_map<char,vector<char>>& edge, unordered_map<char,int>& mark){
        mark[src]++;
        int mini=int(src);
        // vector<char> nodes=edge[src];

        for(auto nxt: edge[src]){
            if(mark.find(nxt)==mark.end()){
                char x=helper(nxt,edge,mark);
                mini=min(mini,int(x));
            }
        }
        return char(mini);
    }
public:
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        unordered_map<char,vector<char>>edge;
        int n=s1.size();

        for(int i=0;i<n;i++){
            edge[s1[i]].push_back(s2[i]);
            edge[s2[i]].push_back(s1[i]);
        }
        string ans="";

        for(int i=0;i<baseStr.size();i++){
            unordered_map<char,int> mark;
            char temp=helper(baseStr[i],edge,mark);
            ans.push_back(temp);
        }

        return ans;
    }
};