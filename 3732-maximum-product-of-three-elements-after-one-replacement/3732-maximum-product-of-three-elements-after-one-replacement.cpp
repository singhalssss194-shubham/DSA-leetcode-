class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       int n=nums.size();
       for(int i=0;i<nums.size();i++){
        if(nums[i]<0){
            nums[i]*=(-1);
        }
       }
     long long maxprod=max({(long long)nums[n-1]*(long long)nums[n-2], (long long)nums[0]*(long long)nums[1],(long long)nums[0]*(long long)nums[n-1]});
      return (long long)maxprod*10e4;

    }
};