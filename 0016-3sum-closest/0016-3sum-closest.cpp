class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int diff = INT_MAX;
        int res_sum = 0;
        for (int i = 0; i < n - 2; i++) {
            int left = i + 1, right = n - 1;
            while (left < right) {
                int sum = nums[left] + nums[right] + nums[i];
                int d = abs(target - sum);
                if (diff > d) {
                    diff = d;
                    res_sum = sum;
                }
                if (sum == target) {
                    return res_sum;
                }
                if (sum < target)
                    left++;
                else {
                    right--;
                }
            }
        }
        return res_sum;
    }
};