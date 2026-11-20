// KADANE'S ALGORITHM: O(n)
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        // Initialize maxSub to the first element
        // Keeps track of the maximum subarray sum found so far
        int maxSub = nums[0];

        // Initialize curSum to 0
        // Keeps track of the sum of the current subarray
        int curSum = 0;

        // Loop through every element in nums
        for (int n : nums) {

            // If the current sum is negative,
            // reset it because a negative sum hurts future subarrays
            if (curSum < 0) {
                curSum = 0;
            }

            // Add the current element to the running sum
            curSum += n;

            // Update maxSub if the current sum is larger
            maxSub = max(maxSub, curSum);
        }

        // Return the largest subarray sum found
        return maxSub;
    }
};