
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        map<int, int> lastSeen; // im saving the key = what num and value = what index

        for (int i = 0; i < nums.size(); i++) {
            if (lastSeen.find(nums[i]) != lastSeen.end()) {
                if (i - lastSeen[nums[i]] <= k) {
                    return true;
                }
            }

            lastSeen[nums[i]] = i;
        }

        return false;
    }
};