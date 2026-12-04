/*
Time: O(n squared)
SpaceL O(1)
*/

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> triplets;

        for(int i = 0; i < n; i++){
            if(nums[i] > 0){
                break; // the values after it are at least as large so there's no way
            }
            if( i > 0 && nums[i] == nums[i - 1]){
                continue; // cuz that means its the same val as before 
            }
            // use a 2 pointer soln 
            int l = i + 1; //cuz we're looking at indices after that i l = left
            int r = n - 1; // r. = right
            while(l < r){
                int threesum = nums[i] + nums[l] + nums[r];
                if(threesum < 0){
                    l++;
                } else if (threesum > 0){
                    r--;
                } else{
                    triplets.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while(l < r && nums[l] == nums[l - 1]){ // while loop not if confition cuz An if statement only checks once. If you have a sequence like [-1, 0, 0, 0, 1], simply incrementing l once would still leave it pointing at a 0, leading to duplicate triplets.
                        l++;
                    }
                }
            }
        }
        return triplets;
        
    }
};