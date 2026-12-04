class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        int st = 0;
        int end = 1;

        vector<int> ans;
        while (end < nums.size()) {
            int freq = nums[st];
            int val = nums[end];
            for (int i = 0; i < freq; i++) {
                ans.push_back(val);
            }
            st += 2;
            end += 2;
        }

        return ans;
    }
};