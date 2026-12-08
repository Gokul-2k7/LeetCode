class Solution(object):
    def arrayRankTransform(self, arr):

        d={}
        rank=1
        temp=sorted(arr)
        for i in range(len(arr)):
            if temp[i] not in d :
                d[temp[i]]=rank
                rank+=1
        for i in range(len(arr)):
            temp[i]=d[arr[i]]
        return temp
        