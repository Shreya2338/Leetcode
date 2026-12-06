/*
Time: O(n)
Space: O(1)
XOR Manipulation Method:
x ^ x = 0, x ^ 0 = x, and the order of the operations does not matter
Algorithm:
- Set result to 0.
- For each value in nums, set result to result ^ value.
- Return result
*/

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for(int num : nums){
            result ^= num;
        }
        return result;
    }
};