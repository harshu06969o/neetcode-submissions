class Solution {
public:
    int characterReplacement(string s, int k) {
        int left =0;
        int right =0;
        int maxLen =1;
        int maxFreq =0;
         int freq[26]= {0};
        while( right< s.size()){
            freq[s[right]-'A']++;
            maxFreq = max( maxFreq, freq[s[right]-'A']);
            int currLen = right-left+1;
            if( currLen-maxFreq >k){
                freq[s[left]-'A']--;
                left++;
            }
              currLen = right-left+1;
            
            maxLen = max( maxLen, currLen);
            right++;

        }
        return maxLen;
        
    }
};
