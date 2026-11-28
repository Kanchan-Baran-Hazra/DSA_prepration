class Solution {
    void helper(int src,int dest,vector<vector<int>>& graph,vector<int>& path,vector<vector<int>>& ans){
        path.push_back(src);
        if(src==dest){
            ans.push_back(path);
            path.pop_back();
            return;
        }
        for(int i=0;i<graph[src].size();i++){
            helper(graph[src][i],dest,graph,path,ans);
        }
        path.pop_back();
    }
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        vector<int> path;
        int n=graph.size();
        helper(0,n-1,graph,path,ans);

        return ans;
    }
};