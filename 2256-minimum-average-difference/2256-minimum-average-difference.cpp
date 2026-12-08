
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long rsum = 0, lsum = 0;
        long long minavg = LLONG_MAX;
        int minidx = 0;

        int n = nums.size();

        for (int i = 0; i < n; i++) {
            rsum += nums[i];
        }

        for (int i = 0; i < n; i++) {

            lsum += nums[i];
            rsum -= nums[i];

            long long lavg = lsum / (i + 1);

            long long ravg = 0;

            if (i != n - 1) {
                ravg = rsum / (n - i - 1);
            }

            long long diff = abs(lavg - ravg);

            if (diff < minavg) {
                minavg = diff;
                minidx = i;
            }
        }

        return minidx;
    }
};
