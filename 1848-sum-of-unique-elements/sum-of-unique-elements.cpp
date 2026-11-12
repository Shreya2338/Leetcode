class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        // 1. Create  unordered_map<int, int> 
        unordered_map<int, int> mymap;
        
        // 2. Loop through nums and increase the count for each number
        for (int num : nums) {
            mymap[num] += 1;
        }
        
        int sum = 0;
        // 3. Loop through your map. If the count (pair.second) is 1, add the number (pair.first) to sum
        for (auto pair : mymap) {
            if (pair.second == 1){
                sum += pair.first;
            }
        }
        
        return sum;
    }
};
