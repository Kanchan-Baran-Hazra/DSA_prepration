class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();

        int i=0;
        int j=0;
        string ans="";
        bool turm=true;

        while(i<n && j<m){
            if(turm){
                ans.push_back(word1[i]);
                i++;
            }else{
                ans.push_back(word2[j]);
                j++;
            }
            turm=!turm;
        }

        while(i<n){
            ans.push_back(word1[i]);
            i++;
        }
        while(j<m){
            ans.push_back(word2[j]);
            j++;
        }

        return ans;
    }
};