/* 
Time: O(n)
Space: O(1)
Algorithm:
- Let n be the length of nums.
- Compute the full sum n(n+1)/2.
- Add up every value in nums.
- Return the full sum minus the list's sum.
*/

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int expected = n * (n + 1) / 2;
        int total = 0;
        for(int num : nums){
            total += num;
        }

        return expected - total;
        }
};