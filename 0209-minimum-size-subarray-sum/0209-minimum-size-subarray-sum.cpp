class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int st = 0;
        int end = 0;
        int sum = 0;
        int length = INT_MAX;

        while (st < nums.size()) {
            sum += nums[end];
            if (sum >= target) {
                length = min(length, end - st + 1);
                sum -= nums[st];
                sum -= nums[end];
                st++;
            }

            else {
                end++;
                if (end == nums.size()) {
                    end--;
                    sum -= nums[end];
                    st++;
                }
            }
        }
        if (length == INT_MAX)
            return 0;
        return length;
    }
};