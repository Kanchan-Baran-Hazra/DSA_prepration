class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        // int n=dislikes.size();
        vector<vector<int>> edges;
        edges.resize(n+1);
        for(int i=0;i<dislikes.size();i++){
            int u=dislikes[i][0];
            int v=dislikes[i][1];

            edges[u].push_back(v);
            edges[v].push_back(u);
        }

        vector<int> mark(n+1,-1);
        queue<pair<int,int>>q;

        for(int j=1;j<=n;j++){
            if(mark[j]!=-1) continue;

            q.push({j,0});
            mark[j]=0;
    
            while(q.size()!=0){
                auto x=q.front();
                q.pop();
    
                int src=x.first;
                int group=x.second;
    
                for(int i=0;i<edges[src].size();i++){
                    if(mark[edges[src][i]]==-1){
                        q.push({edges[src][i],!group});
                        mark[edges[src][i]]=!group;
                    }else if(mark[edges[src][i]]==group) return false;
                }
            }
        }
        return true;
    }
};