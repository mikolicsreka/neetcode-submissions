class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        strs = sorted(strs, key=lambda s: "".join(sorted(s)))

        res = []
        group = []

        for i in range(len(strs)):
            group.append(strs[i])

            if (
                i == len(strs) - 1
                or sorted(strs[i]) != sorted(strs[i + 1])
            ):
                res.append(group)
                group = []

        return res