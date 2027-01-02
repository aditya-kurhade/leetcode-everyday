class Solution {
public:
    int secondHighest(string s) {
        int fir = -1;
        int sec = -1;

        for (auto k : s) {
            if (isdigit(k)) {
                int dig = k - '0';

                if (dig > fir) {
                    sec = fir;
                    fir = dig;
                }
                else if (dig < fir && dig > sec) {
                    sec = dig;
                }
            }
        }

        return sec;
    }
};