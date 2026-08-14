class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.length() - 1;
        while (i >= 0 && s[i] == ' ') i--;   // skip trailing spaces
        int len = 0;
        while (i >= 0 && s[i] != ' ') {      // count the word
            len++;
            i--;
        }
        return len;
    }
};