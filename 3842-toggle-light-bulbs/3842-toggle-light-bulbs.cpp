class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulb) {
        vector<int> ans(100, 0);
        for (int i = 0; i < bulb.size(); i++) {
            ans[bulb[i] - 1] = 1 - ans[bulb[i] - 1];
        }
        bulb.clear();
        for (int i = 0; i < ans.size(); i++) {
            if (ans[i] == 1) {
                bulb.push_back(i + 1);
            }
        }
        return bulb;
    }
};