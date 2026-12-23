class Solution:
    def lastRemaining(self, n: int) -> int:
        head = 1
        step = 1
        left = True

        while n > 1:
            # Head changes when removing from left,
            # or when removing from right with an even count.
            if left or n % 2 == 1:
                head += step

            n //= 2
            step *= 2
            left = not left

        return head