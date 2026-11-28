class Solution {
    // int helper(int src, vector<vector<int>>& edge, vector<bool>& hasApple, int parr) {
    //     int ans = 0;
    //     for (int i = 0; i < (int)edge[src].size(); i++) {
    //         int child = edge[src][i];
    //         if (child != parr) {
    //             int cost = helper(child, edge, hasApple, src);
    //             if (cost > 0 || hasApple[child]) {
    //                 ans += cost + 2;
    //             }
    //         }
    //     }
    //     return ans;
    // }
    int helper(int src,vector<vector<int>>& edge, vector<bool>& hasApple,int parr){
        int ans=0;
        for(int i=0;i<edge[src].size();i++){
            if(edge[src][i]!=parr){
                int cost=helper(edge[src][i],edge,hasApple,src);

                if(cost>0 || hasApple[edge[src][i]]) ans+=2+cost;
            }
        }

        return ans;
    }
public:
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        vector<vector<int>> edge;
        edge.resize(n);
        for(int i=0;i<edges.size();i++){
            edge[edges[i][0]].push_back(edges[i][1]);
            edge[edges[i][1]].push_back(edges[i][0]);
        }

        return helper(0,edge,hasApple,-1);
    }
};