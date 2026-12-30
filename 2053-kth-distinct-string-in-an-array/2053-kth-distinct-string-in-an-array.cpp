class Solution {
public:
    string kthDistinct(vector<string>& nums, int k) {
        vector<string>vec;
        for(int i=0;i<nums.size();i++){
            int size=count(nums.begin(),nums.end(),nums[i]);
            if(size==1)vec.push_back(nums[i]);
        }
        if(k>vec.size()){return "";}
    return vec[k-1];
    
    
    }
};