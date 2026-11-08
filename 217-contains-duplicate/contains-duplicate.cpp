class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> unique_set;
        for (auto number : nums){
            unique_set.insert(number);
        }
        if (unique_set.size() == nums.size()){
            return false;
        } else {
            return true;
        }
       
    }
};