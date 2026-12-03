class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum =0;
        int l=0;
        int minsubarr=INT_MAX;
        for(int r=0;r<nums.size();r++){
            sum+=nums[r];
            while(sum>=target){
                minsubarr=min(minsubarr,r-l+1);
                sum-=nums[l];
                l++;
            }
        }
        if(minsubarr>1000000){
            return 0;
        }else{
          return minsubarr;
        }
    }
};
