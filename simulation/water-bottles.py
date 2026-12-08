class Solution:
    def numWaterBottles(self, numBottles: int, numExchange: int) -> int:    
        Sum=numBottles
        while numBottles>=numExchange:
            mod=numBottles%numExchange
            numBottles//=numExchange
            Sum+=numBottles
            numBottles+=mod            
        return Sum
        