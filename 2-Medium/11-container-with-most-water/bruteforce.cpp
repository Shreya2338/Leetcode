/* BRUTE FORCE METHOD:
Time: O(n squared)
Space: O(1)
*/

class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxarea = 0;
        for(int i = 0 ; i < height.size() ; i++){
            for(int j = i + 1; j < height.size() ; j++){
                int minheight = min(height[i], height[j]);
                int width = j - i;
                int area = minheight * width;
                maxarea = max(area, maxarea);
            }
        }
        return maxarea;
    }
};
