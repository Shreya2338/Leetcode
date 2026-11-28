/*
Approach: Hash Map (Frequency Counting)

Time Complexity: O(n) average
- Iterate through the array once.
- unordered_map insertions and lookups take O(1) average.

Space Complexity: O(n)
- Store the frequency of each unique element in an unordered_map.

Key Idea:
- Count the occurrences of each element.
- A majority element appears more than n/2 times.
- Return the element as soon as its count exceeds n/2.

Note: A majority element is guaranteed to exist acc to the ques
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> counts;
        int len = nums.size();
        for(int x : nums){
            counts[x]++;
            if(counts[x] * 2 > len){
                return x;
            }
        }
        return nums[0]; // Fallback, should never execute
    }
};