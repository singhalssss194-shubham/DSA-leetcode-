class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        if (nums.size() == 1) {
            return 0;
        }
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n-1; i++) {
            int small = min(nums[i],nums[i+1]);
            int big = max(nums[i],nums[i+1]);

            for (int j = i + 1; j < n; j++) {
                if (nums[j] > big) {
                    big = nums[j];
                } else if (nums[j] < small) {
                    small = nums[j];
                }
                sum += abs(big - small);
            }
        }
        return sum;
    }
};