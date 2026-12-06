class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count = 0;
        int jewel_size = jewels.length();
        int stones_size = stones.length();
        for (int i =0 ; i < jewel_size; i++){
            for (int j = 0; j < stones_size ; j ++){
                if (stones[j] == jewels[i]){
                    count++;
                } else {
                    continue;
                }
            }
        }
        return count;
        }
};