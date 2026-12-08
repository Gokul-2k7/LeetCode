class Solution:
    def findRestaurant(self, list1: List[str], list2: List[str]) -> List[str]:
        d={}
        l=[]
        minimum=3000
        for n,i in enumerate(list1):
            if i in list2:
                d[i]=n
        for n,i in enumerate(list2):
            if i in list1:
                if d[i]+n<minimum:
                    l=[i]
                    minimum=d[i]+n
                elif d[i]+n==minimum:
                    l.append(i)
        return l