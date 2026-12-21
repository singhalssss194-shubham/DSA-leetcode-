class Solution {
public:
    int generateKey(int num1, int num2, int num3) {
        string key;
        while (num1 > 0 && num2 > 0 && num3 > 0) {
            int x = min({num1 % 10, num2 % 10, num3 % 10});
            key = to_string(x) + key;

            num1 /= 10;
            num2 /= 10;
            num3 /= 10;
        }
        return stoi(key);
    }
};