// prefix sum approach - i need more practice for ts
// time: O(n)
// space: O(n)


class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int sum = 0;
        unordered_map<int, int> map;
        map[0] = 1;

        for(int i = 0 ; i < nums.size(); i++){
            sum += nums[i];
            int needed = sum - k;
            if(map.find(needed) != map.end()){
                count += map[needed];
            } 
            map[sum] += 1;
        }
        return count;
    }
};