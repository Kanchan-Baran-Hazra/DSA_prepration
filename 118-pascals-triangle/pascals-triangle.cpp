class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=1;i<=numRows;i++){
            vector<int> sub;
            for(int j=1;j<=i;j++){
                if(j==1 || j==i) sub.push_back(1);
                else{
                    int n=ans.size();
                    vector<int> pre=ans[n-1];
                    sub.push_back(pre[j-1-1]+pre[j-1]);
                }
            }
            ans.push_back(sub);
        }
        return ans;
    }
};