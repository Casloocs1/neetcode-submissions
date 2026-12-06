class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j=s.length()-1;
        while (i<=j){
            while (!isalnum(s[i])) i++;
            while (!isalnum(s[j])) j--;
            if (i<=j){
                if (s[i]>='A'&&s[i]<='Z') s[i]+=32;
                if (s[j]>='A'&&s[j]<='Z') s[j]+=32;
                if (s[i]!=s[j]) return false;
                j--;
                i++;
            }
        }
        return true;
    }
};
