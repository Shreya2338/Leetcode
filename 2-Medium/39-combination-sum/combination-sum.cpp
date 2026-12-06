/*
Algorithm
- Sort the candidates.
- In backtrack(start, remaining), save a copy of the shared path when remaining is 0.
- Otherwise loop i from start. If nums[i] > remaining, break: every later value is bigger.
- Append nums[i], call backtrack(i, remaining - nums[i]), then remove it.
- Call backtrack(0, target) and return the saved combinations.
*/

class Solution {
public:

static void backtrack(const vector<int>& nums, int start, int remaining, vector<int>& path, vector<vector<int>>& result) {

    if (remaining == 0) {
        result.push_back(path);
        return;
    }

    for (int i = start; i < (int)nums.size(); i++) {
        if (nums[i] > remaining) break; // sorted, so every later value is too big as well
        path.push_back(nums[i]);
        backtrack(nums, i, remaining - nums[i], path, result); // i, not i + 1: nums[i] may repeat
        path.pop_back();
    }
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> path;
        backtrack(candidates, 0, target, path, result);
        return result; 
    }
};