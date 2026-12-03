class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int st=newInterval[0];
        int en=newInterval[1];
        vector<vector<int>> ans;
        int i=0;
        int n=intervals.size();
        bool flag=false;
        while(i<n){
            if(intervals[i][1]<st){
                ans.push_back(intervals[i]);
            }else if(en<intervals[i][0]){
                ans.push_back(newInterval);
                flag=true;
                break;
            }else{
                vector<int> sub;
                sub.push_back(min(st,intervals[i][0]));
                int j=i+1;
                while(j<n && intervals[j][0]<=en) j++;
                sub.push_back(max(en,intervals[j-1][1]));
                ans.push_back(sub);
                i=j;
                flag=true;
                break;
            }
            i++;
        }

        if(!flag){
            ans.push_back(newInterval);
            return ans;
        }

        while(i<n){
            ans.push_back(intervals[i]);
            i++;
        }
        return ans;
    }
};