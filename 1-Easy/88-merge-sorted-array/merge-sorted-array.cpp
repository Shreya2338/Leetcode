// Working Backwards 

// Normally, i'd merge two lists from left to right. However, nums1 has empty slots (0s) at the very end specifically made to hold nums2. If I start from the front, I will overwrite the numbers in nums1 before getting a chance to move them

// By starting from the back and placing the largest numbers first, i can fill up the empty space safely without erasing anything important

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1; // Last element in nums1
        int j = n - 1; // Last element in nums2
        int k = m + n - 1; // Last index of nums1

        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j]) {
                nums1[k] = nums1[i];
                k--;
                i--;
            } else {
                nums1[k] = nums2[j];
                k--;
                j--;
            }
        }
    }
};