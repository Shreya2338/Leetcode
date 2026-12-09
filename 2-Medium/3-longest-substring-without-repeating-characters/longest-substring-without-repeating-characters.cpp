// Time: O(n)
// Space: O(min(m, n)), where 'n' is the length of the string and 'm' is the size of the character set

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastseen;
        int maxlen = 0; 
        int left = 0;

        for(int right = 0 ; right < s.length(); right++){
            if(lastseen.find(s[right]) != lastseen.end()){
                left = max(lastseen[s[right]] + 1, left);
            }
            lastseen[s[right]] = right;
            maxlen = max(right-left + 1, maxlen);
        } 
        return maxlen;
    }
};