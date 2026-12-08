class Solution:
    def maxBottlesDrunk(self, numBottles: int, numExchange: int) -> int:
        drunk=numBottles
        while numBottles>=numExchange :
            numBottles-=numExchange
            drunk+=1
            numBottles+=1
            numExchange+=1
        return drunk