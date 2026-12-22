class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }
        sort(freq.begin(), freq.end());
        reverse(freq.begin(), freq.end());
        int minDel = 0;
        while (freq.size() > k) {
            minDel += freq[freq.size() - 1];
            freq.pop_back();
        }
        return minDel;
    }
};