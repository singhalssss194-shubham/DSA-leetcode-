// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
      int firstBadVersion( unsigned int n) {
        int st=1,end=n;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(isBadVersion(mid)==true && isBadVersion(mid-1)==false){
                return mid;
            }
            else if(isBadVersion(mid)==true){
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        return {};
    }
};