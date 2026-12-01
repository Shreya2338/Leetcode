/*
// Time: O(n)
// Space: O(1)
Algorithm:
1. Set write to 0.
2. Move read from the first index to the last.
3. If nums[read] is not 0, swap nums[read] with nums[write], then add 1 to write.
4. Return nums.

*/ 

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int write = 0;
    for ( int read = 0 ; read < nums.size(); read++){
        if(nums[read] != 0){
            swap(nums[write], nums[read]);
            write++;
        }
    }
        
    }
};