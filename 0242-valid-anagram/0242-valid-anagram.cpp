class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> s1;
         unordered_map<int,int> s2;

         if (s.length() != t.length()){
            return false;
         }

         for ( int x: s )
         {
            ++s1[x];
         }
          for ( int x: t )
         {
            ++s2[x];
         }
         for ( int x: s)
         {
            if ( s1[x] != s2[x])
            {
                return false;
            }
         }
        return true;
        
    }
};