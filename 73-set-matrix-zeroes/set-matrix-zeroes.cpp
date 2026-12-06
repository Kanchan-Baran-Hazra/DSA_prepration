class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>> stor;
        int n=matrix.size();
        int m=matrix[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0) stor.push_back({i,j});
            }
        }

        for(int i=0;i<stor.size();i++){
            auto x=stor[i];

            int r=x.first;
            int c=x.second;

            for(int j=0;j<m;j++){
                matrix[r][j]=0;
            }

            for(int j=0;j<n;j++){
                matrix[j][c]=0;
            }
        }
    }
};