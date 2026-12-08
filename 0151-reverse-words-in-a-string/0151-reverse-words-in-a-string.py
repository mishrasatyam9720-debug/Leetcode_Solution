class Solution:
    def reverseWords(self, s: str) -> str:
        hello=s.split()
        hello_2=hello[-1::-1]
        return (" ".join(hello_2))