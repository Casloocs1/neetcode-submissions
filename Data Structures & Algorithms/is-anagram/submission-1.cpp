class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n!=m) return false;
        unordered_map<char, int> countc;
        for (int i=0;i<n;i++){
            countc[s[i]]++;
        }
        for (int i=0;i<n;i++){
            if (countc.find(t[i])==countc.end()) return false;
            countc[t[i]]--;
            if (countc[t[i]]==0) countc.erase(t[i]);
        }
        if (countc.size()!=0) return false;
        return true;
    }
};
