/* 0(n) Solution

1. Set lowest to the first price and best to 0.
2. Go through the prices in order.
3. If the current price is below lowest, make it the new lowest.
4. Compute the current price minus lowest, and 
5. store it in best if it is larger.
Return best.
*/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowest = prices[0];
        int best = 0;
        for (int n : prices){
            if (n < lowest){
                lowest = n;
            }
            if((n - lowest) > best){
                best = n - lowest;
            }
        }
        return best;
    }
};