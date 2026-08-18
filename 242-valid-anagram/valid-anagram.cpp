class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        int count[26] = {0};

        for (int i = 0; i < s.length(); i++) {
            count[s[i] - 'a']++; // add 1 to that index specifically 
        }
// adds 1 to whatever value was already sitting at that index -> that way we also account for duplicate letters in 1 name 
        for (int i = 0; i < t.length(); i++) {
            count[t[i] - 'a']--; // sub 1 from that index specifically 
        }

        for (int i = 0; i < 26; i++) {
            if (count[i] != 0) {
                return false;
            }
        }
        return true;
    }
};
