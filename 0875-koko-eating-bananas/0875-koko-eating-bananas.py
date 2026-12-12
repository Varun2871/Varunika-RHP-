class Solution:
    def minEatingSpeed(self, piles: list[int], h: int) -> int:
        low = 1
        high = max(piles)
        

        while low < high:
            speed = (low+high)//2
            hours = 0
            for bananas in piles:
                hours += (bananas+ speed -1 )//speed

            if hours > h:
                low  = speed + 1
            else:
                high = speed
        return low           



