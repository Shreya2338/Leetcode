/*
Time: O(n)
Space: O(n)
Algorithm
- Create an empty map from value to count.
- For each value in nums, add 1 to its count.
- Go through the map and return the value whose count is 1.
*/

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> map;
        for(int num : nums){
            map[num] += 1;
        }
        for(auto pair : map){
            if(pair.second == 1){
                return pair.first;
            }
        }

        return 0;
    }
};
