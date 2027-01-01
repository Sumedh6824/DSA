class Solution:
    def isPalindrome(self, s: str) -> bool:
        cal = "".join(ch.lower() for ch in s if ch.isalnum())
        return cal == cal[::-1]