class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> missing(nums.size(),-1);
         for(int i=0;i<nums.size();i++){
            missing[nums[i]-1]=0;
         }
         nums.clear();
         for(int i=0;i<missing.size();i++){
            if(missing[i]==-1){
                nums.push_back(i+1);
            }
         }
         return nums;
    }
};