class Solution {
public:
    string convert(string s, int numRows) {
        vector<string> sub;
        if(numRows==1) return s;
        for(int i=0;i<numRows;i++){
            sub.push_back("");
        }

        int i=0;
        int j=0;
        int ptr=0;
        int n=s.size();
        while(ptr<n){
            while(ptr<n && i<numRows){
                sub[i].push_back(s[ptr]);
                i++;
                ptr++;
            }

            i-=2;
            // j++;
            while(ptr<n && i>=0){
                sub[i].push_back(s[ptr]);
                i--;
                ptr++;
            }
            i+=2;
            // j++;
        }
        string ans="";
        for(int i=0;i<numRows;i++){
            ans+=sub[i];
            // cout<<sub[i]<<endl;
        }
        return ans;
    }
};