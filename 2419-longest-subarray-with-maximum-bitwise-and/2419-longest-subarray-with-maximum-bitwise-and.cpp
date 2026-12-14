class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int M = 0;
        for (int i = 0; i < nums.size(); i++) {
            M = max(M, nums[i]);
        }
        int length = 0;
        int maxLength = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == M) {
                length++;
            } else {
                maxLength = max(length, maxLength);
                length = 0;
            }
        }
        return max(length, maxLength);
    }
};