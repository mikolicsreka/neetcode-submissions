class Solution:
    def encode(self, strs: List[str]) -> str:
        return "".join(f"{len(s)}#{s}" for s in strs)

    def decode(self, s: str) -> List[str]:
        res = []
        i = 0
        size = len(s)

        while i < size:
            sep = s.find("#", i)
            start = sep + 1
            end = start + int(s[i:sep])

            res.append(s[start:end])
            i = end

        return res