class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_map<char, int> freq;
        for (char ch : allowed) {
            freq[ch]++;
        }
        int ans = 0;
        for (int i = 0; i < words.size(); i++) {
            set<char> st;
            for (char ch : words[i]) {
                st.insert(ch);
            }
            bool value = true;
            for (char ch : st) {
                if (freq[ch] == 0) {
                    value = false;
                    break;
                }
            }
            if (value) {
                ans++;
            }
        }
        return ans;
    }
};