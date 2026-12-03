class Solution:

    def encode(self, strs: List[str]) -> str:
        encoded = "".join(str(len(s)) + "#" + s for s in strs)
        print(encoded)
        return encoded

    def decode(self, s: str) -> List[str]:
        res = []
        i = 0

        while i < len(s):
            sep = s.find("#", i)
            n = int(s[i:sep])

            i = sep + 1
            res.append(s[i:i+n])
            i += n

        return res
