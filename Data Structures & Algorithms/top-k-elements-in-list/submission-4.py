class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        counts = {}
        for n in nums:
            if counts.get(n):
                counts[n] = counts[n] +1;
            else:
                counts[n] = 1
        res = sorted(counts, key=counts.get, reverse=True)
        print(res)
        return res[:k]