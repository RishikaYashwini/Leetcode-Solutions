class Solution:
    def isPalindrome(self, s: str) -> bool:
        s = s.lower()
        left, right = 0, len(s)-1
        while(left < right):
            if(s[left].isalnum() and s[right].isalnum() and s[left] != s[right]):
                return False
            elif not (s[left].isalnum()):
                left += 1
            elif not (s[right].isalnum()):
                right -= 1
            else:
                left += 1
                right -= 1
        return True
        