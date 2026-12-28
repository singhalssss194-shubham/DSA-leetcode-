class Solution {
public:
    int minPenalty(int period, vector<int>& lights, vector<int>& at) {
        // sort(at.begin(),at.end());
        sort(lights.begin(), lights.end());
        int penalty = INT_MIN;
        for (int i = 0; i < at.size(); i++) {
            int r = at[i] %= period;
            int watTime = 0;
            if (r >= lights[lights.size() - 1]) {
                watTime = period - r;
            }
            penalty = max(penalty, watTime);
        }
        return penalty;
    }
};