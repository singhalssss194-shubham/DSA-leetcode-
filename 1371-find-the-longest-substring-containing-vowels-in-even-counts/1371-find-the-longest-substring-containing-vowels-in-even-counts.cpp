class Solution {
public:
    int findTheLongestSubstring(string s) {
    int Xor = 0;
    map<int,int>mp;
    mp[Xor]=-1;
    int maxLen=0;
    for( int i=0 ; i < s.size() ; i++ ){
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'|| s[i]=='o'|| s[i]=='u'){
            Xor^=(s[i]-'0');
        }

        if(mp.find(Xor)!=mp.end()){
            maxLen=max(maxLen,i-mp[Xor]);
        }
        else{
            mp[Xor]=i;
        }
    }
    return maxLen;
    }
};