class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n - 1;
        int pos = n - 1;

        vector<int> arr(n, 0);

        while (left <= right) {
            int x = nums[left] * nums[left];
            int y = nums[right] * nums[right];

            if (x >= y) {
                arr[pos] = x;
                left++;
            } else {
                arr[pos] = y;
                right--;
            }

            pos--;
        }

        return arr;
    }
};
