from collections import defaultdict 
class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        anagram=defaultdict(list)
        for i in strs:
            sortedstr=tuple(sorted(i))
            anagram[sortedstr].append(i)
        return list(anagram.values())

