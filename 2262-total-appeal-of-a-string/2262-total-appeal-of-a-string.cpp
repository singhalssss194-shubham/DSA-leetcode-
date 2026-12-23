class Solution {
public:
    long long appealSum(string s) {
   long long result=0;
   vector<int>last(26,-1);
   int n=s.size();
   for(int i=0;i<n;i++){
    int idx=s[i]-'a';
    int left=i-last[idx];
    int right=n-i;

    result+=(long long)left*right;

     last[idx]=i;
   }
    return result;
    }
};