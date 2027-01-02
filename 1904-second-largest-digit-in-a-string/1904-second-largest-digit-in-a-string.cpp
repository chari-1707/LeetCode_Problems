class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        int largest = -1;
        int smax = -1;

        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                int x = s[i] - '0';

                if (x > largest) {
                    smax = largest;
                    largest = x;
                } else if (x < largest && x > smax) {
                    smax = x;
                }
            }
        }

        return smax;
    }
};