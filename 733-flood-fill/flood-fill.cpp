class Solution {
    void helper(vector<vector<int>>& image, int i, int j, int color,int prev,int n,int m,vector<vector<bool>>& mark){
        if(i<0 || j<0 || i>=n || j>=m || mark[i][j] || image[i][j]!=prev) return;

        mark[i][j]=true;
        image[i][j]=color;

        helper(image,i+1,j,color,prev,n,m,mark);
        helper(image,i-1,j,color,prev,n,m,mark);
        helper(image,i,j+1,color,prev,n,m,mark);
        helper(image,i,j-1,color,prev,n,m,mark);
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int prev_col=image[sr][sc];
        int n=image.size();
        int m=image[0].size();
        vector<vector<bool>> mark(n,vector<bool>(m,false));
        helper(image,sr,sc,color,prev_col,n,m,mark);
        return image;
    }
};