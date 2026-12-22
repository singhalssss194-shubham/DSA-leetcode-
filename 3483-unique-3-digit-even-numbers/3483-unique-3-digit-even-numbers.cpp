class Solution {
public:
    int totalNumbers(vector<int>& digits) {
      vector<int>digit(10,0);
   for(int i : digits){
    digit[i]++;
   }
   vector<int>ans;
     for(int i=100;i<999;i+=2){
        ans.push_back(i);
        map<int,int>mp;
        int x=i;
        
        while(x>0){
           mp[x%10]++;
           x/=10;
        } 
        
        for(auto it : mp){
            if(digit[it.first]<it.second){
                ans.pop_back();
                break;
            }
        }
     }  
     return ans.size();
          
    }
};