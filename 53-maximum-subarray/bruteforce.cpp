// BRUTE FORCE : O n cube
class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int maxSum = INT_MIN;

        // Loop 1: Choose the starting index of the subarray
        for (int i = 0; i < nums.size(); i++) {

            // Loop 2: Choose the ending index of the subarray
            for (int j = i; j < nums.size(); j++) {

                int currentSum = 0;

                // Loop 3: Calculate the sum of elements
                // from index i to index j (inclusive)
                for (int k = i; k <= j; k++) {

                    currentSum += nums[k];

                }
                
                // Update maxSum if currentSum is larger
                if(currentSum > maxSum){
                    maxSum = currentSum;
                }
                

            }
        }

        return maxSum;
    }
};
