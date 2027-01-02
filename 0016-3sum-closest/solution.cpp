class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        int minval = INT_MAX;
        int ans = 0;

        for (int i = 0; i < n - 2; i++) {
            if (i > 0 && nums[i - 1] == nums[i]) continue;
            int left = i + 1;
            int right = n - 1;
            while (left < right) {
                int res = nums[i] + nums[left] + nums[right];

                if (abs(target - res) < minval) {
                    minval = abs(target - res);
                    ans = res;
                }

                if (res < target) {
                    left++;
                }
                else if (res > target) {
                    right--;
                }
                else {
                    return res;
                }
            }
        }

        return ans;
    }
};
