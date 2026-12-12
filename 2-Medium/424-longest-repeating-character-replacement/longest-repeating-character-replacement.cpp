// Optimized approach
// Time: O(n) 
// Space: O(1)

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26, 0);
        int l = 0;
        int maxF = 0;
        int result = 0;

        for(int r = 0; r < s.length(); r++){
            freq[s[r] - 'A']++;
            maxF = max(maxF, freq[s[r] - 'A']);
            if((r-l+1) - maxF > k){
                freq[s[l] - 'A']--;
                l++;
            }
            result = max(result, r-l+1);
        }
        return result;
    }
};