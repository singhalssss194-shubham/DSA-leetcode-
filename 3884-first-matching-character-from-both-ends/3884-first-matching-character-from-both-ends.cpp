class Solution {
public:
    int firstMatchingIndex(string s) {
     int st=0,end=s.size()-1;
     int idx=-1;
     while(st<=end){
       if(s[st]==s[end]){
        idx=st;
        break;
       }
       st++;
       end--;
     } 
    
     return idx;
    }
};