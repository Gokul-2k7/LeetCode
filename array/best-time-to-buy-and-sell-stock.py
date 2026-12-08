class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        if len(prices)<2:
            return 0
        min_profit=prices[0]
        max_profit=0

        for p in prices[1:]:
            max_profit=max(max_profit,p-min_profit)
            min_profit=min(min_profit,p)
        return max_profit
                    