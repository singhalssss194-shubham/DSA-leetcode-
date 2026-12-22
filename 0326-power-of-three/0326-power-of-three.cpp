class Solution {
public:
    bool isPowerOfThree(int n) {
      if(n<=0)return false;
      stack<int>st;
      while(n>0){
        st.push(n%3);
        n/=3;
      }
      if(st.top()==1){
        st.pop();
      }
      else{
        return false;
      }

      while(!st.empty()){
        if(st.top()!=0){return false;}
        st.pop();
      }
      return true;
    }
};