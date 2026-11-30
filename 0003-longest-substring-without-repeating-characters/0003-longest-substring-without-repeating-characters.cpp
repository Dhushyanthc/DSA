class Solution {
public:
    int lengthOfLongestSubstring(string str) {
        unordered_set<char> set;

        int left = 0;
        int maxlen = 0;
        for(int right = 0; right < str.size(); right++){

            while(set.find(str[right]) != set.end()){
                set.erase(str[left]);
                left++;
            }
            set.insert(str[right]);
            maxlen = max(maxlen, right - left + 1);

        }
        return maxlen;
    }
};