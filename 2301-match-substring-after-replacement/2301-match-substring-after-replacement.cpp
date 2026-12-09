class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& map) {

    int n=s.size();
    int m =sub.size();

    bool mp[128][128]={};

    for(auto v: map ) {
       mp[v[0]][v[1]]=true;
    }

    for(int i=0;i<=n-m;i++){

        bool value =true;
        

        for(int j=0;j<m;j++){

            if(sub[j]!=s[j+i]  && !mp[sub[j]][s[j+i]]){

                value=false;

                break;
            }
    }

            if(value){
                return true;
            }
        }

return false;
    }
};