class Solution {
public:
    int secondHighest(string s) {
        int a = -1, b = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int x = c - '0';

                if (x > a) {
                    b = a;
                    a = x;
                }
                else if (x < a && x > b) {
                    b = x;
                }
            }
        }

        return b;
    }
};