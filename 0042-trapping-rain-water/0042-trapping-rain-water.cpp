class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int total = 0, lmax = 0, rmax = 0;
        int l = 0, r = n-1;

        while(l < r){
            if(height[l] <= height[r]){
                if(height[l] < lmax){
                    total += lmax - height[l];
                }
                else{
                    lmax = max(lmax, height[l]);
                }
                l++;
            }
            else{
                if(height[r] < rmax){
                    total += rmax - height[r];
                }
                else{
                    rmax = max(rmax, height[r]);
                }
                r--;
            }
        }
        return total;
    }
};