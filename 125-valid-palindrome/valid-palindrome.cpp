#include <cctype> // this header has some new useful tools for this question 

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            if (!isalnum(s[left])) { left++; continue; } // isalnum(c) : returns true if c is a letter or digit.
            if (!isalnum(s[right])) { right--; continue; }

            if (tolower(s[left]) != tolower(s[right])) { // tolower(c) — converts an uppercase letter to lowercase (leaves other characters unchanged)
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
