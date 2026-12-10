class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oprn) {
        unordered_map<int, int> mp;
        int n = nums.size();
        int m = oprn.size();

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for (auto& op : oprn) {
            int oldval = op[0];
            int newval = op[1];
            int idx = mp[oldval];
            mp.erase(oldval);
            mp[newval] = idx;
            nums[idx] = newval;
        }

        return nums;
    }
};