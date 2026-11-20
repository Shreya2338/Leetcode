// BRUTE FORCE OPTIMIZED: O n squared
class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int maxSum = INT_MIN;

        // Loop 1: Choose the starting index of the subarray
        for (int i = 0; i < nums.size(); i++) {

            int currentSum = 0;

            // Loop 2: Extend the subarray from index i onwards
            for (int j = i; j < nums.size(); j++) {

                // Add the current element to currentSum
                currentSum += nums[j];

                // Update maxSum if currentSum is greater
                if (currentSum > maxSum){
                    maxSum = currentSum;
                }
            }
        }

        return maxSum;

    }
};
