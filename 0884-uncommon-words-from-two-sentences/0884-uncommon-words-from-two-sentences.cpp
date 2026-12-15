class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        stringstream ss(s1);
        string word;
        map<string, int> mp1;
        map<string, int> mp2;
        while (ss >> word) {
            mp1[word]++;
        }
        stringstream sss(s2);
        while (sss >> word) {
            mp2[word]++;
        }
        vector<string> ans;

        for (auto it : mp1) {
            if (it.second < 2 && mp2[it.first] == 0) {
                ans.push_back(it.first);
            }
        }
        for (auto it : mp2) {
            if (it.second < 2 && mp1[it.first] == 0) {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};