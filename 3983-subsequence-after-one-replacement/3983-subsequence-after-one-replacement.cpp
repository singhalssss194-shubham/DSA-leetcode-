
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (m < n)
            return false;

        int ptr1 = 0;
        int ptr2 = 0;
        vector<int> pref(n, -1), suff(n, -1);
        while (ptr1 < n && ptr2 < m) {

            if (s[ptr1] == t[ptr2]) {
                pref[ptr1] = ptr2;
                ptr1++;
                ptr2++;
            }

            else
                ptr2++;
        }
        if (ptr1 == n) {
            return true;
        }
        int j = n - 1;
        for (int i = m - 1; i >= 0 && j >= 0; i--) {
            if (s[j] == t[i]) {
                suff[j] = i;
                j--;
            } 
            }
        

        for (int i = 0; i < n; i++) {
            bool left = (i == 0 || pref[i - 1] != -1);
            bool right = (i == n - 1 || suff[i + 1] != -1);

            if (left && right) {

                int l = (i == 0 ? -1 : pref[i - 1]);
                int r = (i == n - 1 ? m : suff[i + 1]);

                if (r - l > 1) {
                    return true;
                }
            }
        }
        return false;
    }
};
