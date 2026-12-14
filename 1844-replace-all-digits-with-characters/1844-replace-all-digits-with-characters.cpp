class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
     int ch=0;
     int digit=1;
     while(ch<n&&digit<n){
     s[digit] = char(s[ch] + (s[digit] - '0'));
        ch+=2;
        digit+=2;
     }
    return s;
    }
};