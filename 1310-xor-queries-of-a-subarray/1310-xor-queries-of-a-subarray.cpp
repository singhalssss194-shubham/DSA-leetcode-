class Solution {
public:
    vector<int> xorQueries(vector<int>& nums, vector<vector<int>>& queries) {
      int n=nums.size();
      int m=queries.size(); 
      
       vector<int>px(n);
       int x=0;

       for(int i=0;i<n;i++){
          x=x^nums[i];
          px[i]=x;
       }

       vector<int>ans(m);

       for(int i=0;i<m;i++){
        int l=queries[i][0];
        int r=queries[i][1];
          ans[i]=((l==0)?px[r]:px[r]^px[l-1]);
       }
       return ans;
    }
};