/* BRUTE FORCE METHOD
Time: O(n square)
Space: 0(1)
Algorithm:
- Create an answer array of length n
- For each index i, set product to 1
- Multiply product by every nums[j] whose index j is not i
- Store product at index i of the answer
- Return the answer
*/

#include <vector>
using namespace std;

vector<int> productExceptSelf(vector<int> nums) {
    vector<int> result;
    for(int i = 0 ; i < nums.size() ; i++){
        int product = 1;
        for(int j = 0 ; j < nums.size() ; j++){
            if(j == i){
                continue;
            } else {
                product *= nums[j];
            }
        }
        result.push_back(product);
    }
    return result;
}
