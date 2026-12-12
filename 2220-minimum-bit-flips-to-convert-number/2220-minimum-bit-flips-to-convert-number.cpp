class Solution {
public:
    int minBitFlips(int x, int y) {
     int a=x^y;
       vector<int>binry;
      while(a>0){
         binry.push_back(a%2);
         a=a/2;
      }  
      int ans=0;
      for(int i:binry){
        if(i==1){ans++;}
      }
      return ans;   
    }
};