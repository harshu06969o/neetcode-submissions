class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left =0, right = 0;
         int maxLen =0;
         unordered_map<char,int>lastSeen;
          while( right< s.size()){
            if( lastSeen.find(s[right]) != lastSeen.end() ){
                left = max(left,lastSeen[s[right]]+1);
              }
              int currLen = right-left+1;
              maxLen = max( maxLen, currLen);
               lastSeen[s[right]]=right;
              right++;

          }
           return maxLen;
        
    }
};
