class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size())
            return false;

        unordered_map<char, int> mp, mp2;
        int n = s1.size();

        for (int k = 0; k < n; k++) {
            mp[s1[k]]++;
            mp2[s2[k]]++;
        }

        int i = n, j = 0;
        while (i < s2.size()) {
            if (mp2 == mp)
                return true;

            mp2[s2[i]]++;
            mp2[s2[j]]--;
            if (mp2[s2[j]] == 0) {
                mp2.erase(s2[j]);
            }
            j++;
            i++;
        }

        return mp2 == mp; // Check the final window
    }
};