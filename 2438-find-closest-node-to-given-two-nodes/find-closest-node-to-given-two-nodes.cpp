class Solution {
    void helper(vector<int>& edges, int node,vector<int>& dist,int i,vector<bool>& mark){
        dist[node]=i;
        mark[node]=true;
        if(edges[node]==-1 || mark[edges[node]]) return;
        helper(edges,edges[node],dist,i+1,mark);
    }
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n=edges.size();
        vector<int> n1(n,1e8);
        vector<int> n2(n,1e8);
        vector<bool> mark(n,false);
        vector<bool> mark1(n,false);

        helper(edges,node1,n1,0,mark);
        helper(edges,node2,n2,0,mark1);
        vector<int> maxi;

        for(int i=0;i<n1.size();i++){
            maxi.push_back(max(n1[i],n2[i]));
        }
        int mini=INT_MAX;
        int ind=-1;
        for(int i=0;i<n;i++){
            if(maxi[i]<mini){
                mini=maxi[i];
                ind=i;
            }
        }
        return (mini>1e7)?-1: ind;
    }
};