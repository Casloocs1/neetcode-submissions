class Solution:
    def isPalindrome(self, s: str) -> bool:
        L=0;
        R=len(s)-1
        while L<R:
            while L<R and not((ord(s[L]) >= ord('A') and ord(s[L]) <= ord('Z')) or (ord(s[L]) >= ord('a') and ord(s[L]) <= ord('z')) or (ord(s[L]) >= ord('0') and ord(s[L]) <= ord('9'))):
                L+=1
            while L<R and not((ord(s[R]) >= ord('A') and ord(s[R]) <= ord('Z')) or (ord(s[R]) >= ord('a') and ord(s[R]) <= ord('z')) or (ord(s[R]) >= ord('0') and ord(s[R]) <= ord('9'))):
                R-=1
            if L<R:
                if s[L].lower()!=s[R].lower(): 
                    return False
                L+=1
                R-=1
        return True