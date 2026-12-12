// Time: O(n) 
// Space: O(1)
// Hashmap storing up to n elements → O(n) space
// Hashmap storing at most 26 letters → O(1) space
// Always ask: Can the number of entries in this hashmap grow as the input grows?

class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char , int> map;
        int l = 0;
        int maxF = 0;
        int result = 0;

        for(int r = 0; r < s.length(); r++){
            map[s[r]]++;
            maxF = max(maxF, map[s[r]]);
            if((r-l+1) - maxF > k){
                map[s[l]]--;
                l++;
            }
            result = max(result, r-l+1);
        }
        return result;
    }
};
