class Solution {
public:
    int maxArea(vector<int>& height) {
        int j = height.size()-1;
        int i =0;
        int maxwat=0;
        int small=INT_MAX;
        while(i<j){
            small=min(height[i],height[j]);
            maxwat =max(maxwat,small*(j-i));
            if(height[i]>height[j]){
                j--;
            }else{
                i++;
            }
        }
        return maxwat;
    }
};
