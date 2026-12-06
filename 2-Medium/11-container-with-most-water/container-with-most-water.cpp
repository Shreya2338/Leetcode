// 2 pointers approach
// Time: O(n)
// Space: O(1)
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int maxarea = 0;
        while(left < right){
            int minheight = min(height[left], height[right]);
            int width = right - left;
            int area = minheight * width;
            maxarea = max(area, maxarea);

            if (height[left] < height[right]){
                left++;
            } else {
                right--;
            }
        }
        return maxarea;
    }
};
