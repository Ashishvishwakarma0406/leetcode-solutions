class Solution {
public:
    long long maxSum(vector<int>& nums, int m, int k) {
        unordered_map<int, int> arr;

        long long sum = 0, maxsum = 0;
        int l = 0;

        for(int r = 0; r < nums.size(); r++){

            sum += nums[r];
            arr[nums[r]]++;

            if(r - l + 1 == k){

                if(arr.size() >= m){
                    maxsum = max(maxsum, sum);
                }

                if(--arr[nums[l]] == 0){
                    arr.erase(nums[l]);
                }

                sum -= nums[l];
                l++;
            }
        }

        return maxsum;
    }
};
