class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int st=0;st<nums.size();st++){
            for(int sec=st+1;sec<nums.size();sec++){
                if(nums[st]+nums[sec]==target){
                    return {st,sec};
                    
                }
            }
        }
        return {};
    }
};