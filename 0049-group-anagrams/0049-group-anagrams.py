class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        grp = {}

        for s in strs:
            key = "".join(sorted(s))
            
            if key not in grp:
                grp[key] = []
            grp[key].append(s)

        return list(grp.values())
