import math

class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        def count(x: int) -> int:
            return (
                x // a + x // b + x // c
                - x // math.lcm(a, b)
                - x // math.lcm(b, c)
                - x // math.lcm(a, c)
                + x // math.lcm(a, b, c)
            )

        lo, hi = 1, 2 * 10**9
        while lo < hi:
            mid = (lo + hi) // 2
            if count(mid) >= n:
                hi = mid
            else:
                lo = mid + 1
        return lo