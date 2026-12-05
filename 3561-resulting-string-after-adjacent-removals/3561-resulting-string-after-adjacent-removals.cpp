class Solution {
public:
    string resultingString(string s) {
        vector<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (st.size()!=0&& (abs(s[i] - st[st.size()-1]) == 1 || abs(s[i] - st[st.size()-1]) == 25)) {
                st.pop_back();
            } else {
                st.push_back(s[i]);
            }
        }
        string ans;
        while (st.size()!=0){
           ans.push_back(st[st.size()-1]);
           st.pop_back();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};