class Solution:
    def countPairs(self, words: List[str]) -> int:
        freq = {}

        ans = 0

        for word in words:

            pattern = tuple( (ord(ch) - ord(word[0]))%26 for ch in word)

            ans += freq.get(pattern, 0)
            freq[pattern] = freq.get(pattern,0)+1

        return ans