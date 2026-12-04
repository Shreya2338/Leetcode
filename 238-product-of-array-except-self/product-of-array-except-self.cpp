/*
Time: O(n)
Space: O(1)
Algorithm
- Set answer[0] = 1, then from left to right set answer[i] = answer[i-1] × nums[i-1].
- Set right to 1.
- From the last index down to 0, multiply answer[i] by right.
- Then multiply right by nums[i].
- Return answer.
*/
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> answer(nums.size(), 1); //  creates a dynamic array (vector) named answer that holds n integers, with every element initially set to 1
    
        // Pass 1: answer[i] = product of everything left of i
        for(int i = 1 ; i < nums.size(); i++){
            answer[i] = answer[i - 1] * nums[i-1];
        }
        int right  = 1;
        for(int i = nums.size() - 1; i >= 0; i--){
            answer[i] *= right;
            right *= nums[i];
        }

        return answer;
    }
};