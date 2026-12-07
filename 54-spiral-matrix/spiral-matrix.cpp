// Time: O(m * n)
// Space: (O(1) auxiliary space and (O(mn)) total space including output
// Auxiliary space means the extra memory your algorithm uses to perform its operations, excluding the memory required to store the input and the returned output

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;
        int srow = 0;
        int erow = matrix.size() - 1; 
        int scol = 0;
        int ecol = matrix[0].size() - 1; 
        while(srow <= erow && scol <= ecol){
            // get the top row 
            for(int i = scol ; i <= ecol ; i++){
                result.push_back(matrix[srow][i]);
            }
            // get end column;
            for(int i = srow + 1; i <= erow; i++){
                result.push_back(matrix[i][ecol]); 
            }
            // get the bottom row
            for(int i = ecol - 1; i >= srow; i--){
                if(erow == srow){
                    break;
                }
                result.push_back(matrix[erow][i]);
            }
            // get the start col
            for(int i = erow - 1; i >= srow + 1; i--){
                if(scol == ecol){
                    break;
                }
                result.push_back(matrix[i][scol]);
            }

            srow++;
            ecol--;
            erow--;
            scol++;
        }
        return result;
    }
};