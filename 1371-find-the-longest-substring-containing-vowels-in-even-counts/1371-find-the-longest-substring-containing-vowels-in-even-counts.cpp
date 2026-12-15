class Solution {
public:
    int findTheLongestSubstring(string s) {

        vector<int> state(5, 0);

        string currstate = "00000";
        map<string, int> mp;
        mp[currstate] = -1;

        int mLen = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'a') {
                state[0] = (state[0] + 1) % 2;
            } else if (s[i] == 'e') {
                state[1] = (state[1] + 1) % 2;
            } else if (s[i] == 'i') {
                state[2] = (state[2] + 1) % 2;
            } else if (s[i] == 'o') {
                state[3] = (state[3] + 1) % 2;
            } else if (s[i] == 'u') {
                state[4] = (state[4] + 1) % 2;
            } 
            currstate = "";
            for (int j = 0; j < state.size(); j++) {
                currstate += to_string(state[j]);
            }

            if (mp.find(currstate) != mp.end()) {
                mLen = max(mLen, i - mp[currstate]);
            } else {
                mp[currstate] = i;
            }
        }
        return mLen;
    }
};