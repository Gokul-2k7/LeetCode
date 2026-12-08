class Solution:
    def removeAnagrams(self, words: List[str]) -> List[str]:
        l=[words[0]]
        for n,i in enumerate(words[1:]):
            if sorted(l[-1])==sorted(i):
                continue
            if sorted(i)==sorted(words[n+1]):
                l.append(i)
        return l
