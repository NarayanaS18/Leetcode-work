class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i = 0, j = n-1, maxi = INT_MIN;
        while(i < j){
            int ht = min(height[i], height[j]);
            int wd = j - i;
            int area = ht * wd;
            maxi = max(area, maxi);
            if(height[i] < height[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return maxi;
    }
};