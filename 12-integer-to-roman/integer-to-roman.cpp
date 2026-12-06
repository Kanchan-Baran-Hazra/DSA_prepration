class Solution {
    // bool emp(const pair<int,string> &a,const pair<int,string> &b){
    //     return a.first>b.first;
    // }
public:
    static bool emp(const pair<int,string> &a,const pair<int,string> &b){
        return a.first>b.first;
    }
    string intToRoman(int num) {
        vector<pair<int,string>> mp;
        mp.push_back({1000,"M"});
        mp.push_back({500,"D"});
        mp.push_back({100,"C"});
        mp.push_back({50,"L"});
        mp.push_back({10,"X"});
        mp.push_back({5,"V"});
        mp.push_back({1,"I"});

        mp.push_back({900,"CM"});
        mp.push_back({400,"CD"});
        mp.push_back({90,"XC"});
        mp.push_back({40,"XL"});
        mp.push_back({9,"IX"});
        mp.push_back({4,"IV"});

        sort(mp.begin(),mp.end(),emp);
        string ans="";

        while(num>0){
            for(int i=0;i<mp.size();i++){
                if(mp[i].first>num) continue;
                else{
                    int n=num/mp[i].first;
                    for(int k=0;k<n;k++){
                        ans+=mp[i].second;
                    }
                    num=num%mp[i].first;
                    break;
                }
            }
        }

        return ans;
    }
};