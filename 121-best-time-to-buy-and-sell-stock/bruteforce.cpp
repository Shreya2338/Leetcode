/* BRUTE FORCE 0(n squared)

1. Set best to 0.
2. Loop over every buying day buy.
3. For each one, loop over every selling day sell after it.
4. Compute prices[sell] minus prices[buy], and store it in best if it is larger.
5. Return best.
*/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int best = 0;
        for (int buy = 0 ; buy < n ; buy ++) {
            for (int sell = buy + 1 ; sell < n ; sell++){
                best = max(best, prices[sell] - prices[buy]);
            }
        }
        return best;
    }
};
