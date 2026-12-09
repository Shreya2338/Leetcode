// brute force approach 
// time: O(mn)
// space: O(m) + O(n) = O(m+n)

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<bool> zerorow(m, false);
        vector<bool> zerocol(n, false);
        // just read them and update the 2 bool vecs
        for(int i = 0 ; i < m ; i++){
            for(int j = 0; j < n ; j++){
                if(matrix[i][j] == 0){
                    zerorow[i] = true;
                    zerocol[j] = true;
                }
            }
        }

        // now update the actual matrix based on the bools
        for(int i = 0 ; i < m ; i++){
            for(int j = 0; j < n ; j++){
                if(zerorow[i] || zerocol[j]){
                    matrix[i][j] = 0;
                }
            }
        }
    }
};
