class Solution {
    bool helper(int i,vector<int>& arr,vector<bool>& mark,int n){
        if(i<0 || i>n-1) return false;
        if(arr[i]==0) return true;
        if(mark[i]) return false;

        mark[i]=true;

        return helper(i+arr[i],arr,mark,n) || helper(i-arr[i],arr,mark,n);
    }
public:
    bool canReach(vector<int>& arr, int start) {
        int n=arr.size();
        vector<bool> mark(n,false);
        return helper(start,arr,mark,n);
    }
};