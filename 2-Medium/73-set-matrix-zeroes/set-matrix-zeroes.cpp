// Optimisized approach 
// Time: O(mn)
// Space: O(1)

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        bool firstrowzero = false;
        bool firstcolzero = false;
        // check if theres a zero in first row
        for(int i = 0 ; i < m ; i++){
            if(matrix[i][0] == 0){
                firstrowzero = true;
            }
        }
        // check if theres a zero in first column
        for(int j = 0 ; j < n ; j++){
            if(matrix[0][j] == 0){
                firstcolzero = true;
            }
        }

        for(int i = 1; i < m ; i++){
            for(int j = 1; j < n; j++){
                if(matrix[i][j] == 0){
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }

        for(int i = 1; i < m ; i++){
            for(int j = 1; j < n; j++){
                if (matrix[0][j] == 0 || matrix[i][0] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        for(int i = 0 ; i < m ; i++){
            if(firstrowzero){
                matrix[i][0] = 0;
            }
        }
        for(int j = 0 ; j < n ; j++){
            if(firstcolzero){
                matrix[0][j] = 0;
            }
        }
    }
};