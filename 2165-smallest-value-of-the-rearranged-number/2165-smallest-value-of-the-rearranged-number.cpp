class Solution {
public:
    long long smallestNumber(long long num) {
        long long x = num;
        if(num==0)return 0;
        num = abs(num);
        map<int, int> digit;
        while (num > 0) {
            digit[num % 10]++;
            num /= 10;
        }
        string ans;
        if (x >= 0) {
            for (auto it : digit) {
                for (int i = 1; i <= it.second; i++) {
                    ans += to_string(it.first);
                }
            }
            int i = 0;
            while (ans[i] == '0')
                i++;

            swap(ans[0], ans[i]);
            return stoll(ans);
        } else {
            for (auto it : digit) {
                for (int i = 1; i <= it.second; i++) {
                    ans += to_string(it.first);
                }
            }
            reverse(ans.begin(), ans.end());
        }
        return stoll(ans) * (-1);
    }
};