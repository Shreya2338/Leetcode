// BRUTE FORCE
// Copy the non zero values into a new array and then padd em up with 0's 
// Time: O(n)
// Space: O(n)
#include <vector>
using namespace std;

vector<int> moveZeroes(vector<int> nums) {
    vector<int> result;
    result.reserve(nums.size());
    for (int x : nums){
        if (x != 0){
            result.push_back(x);
        }
    }
    result.resize(nums.size(), 0); // pad the end w zeroes
    return result;

}
