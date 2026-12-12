class Solution {
public:
    long long maxProduct(vector<int>& nums) {     
        int n = nums.size();
        long num1 = 0;
        long num2 = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            nums[i]=abs(nums[i]);
            if (nums[i] >= num1) {
                num2 = num1;
                num1 = nums[i];
            } else if (nums[i] >= num2) {
                num2 = nums[i];
            }
        }

        return num1 * num2 * 10e4;
    }
};