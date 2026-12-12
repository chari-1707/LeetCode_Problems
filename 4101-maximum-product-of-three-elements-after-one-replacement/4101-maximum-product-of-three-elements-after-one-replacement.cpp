class Solution {
public:
    /*
    pure rage bait question

        if all are +ve:
            take the product of max(2 ele in arr and 10^5)

        else if all are -ve:
            take product of least 2 numbers and 10^5

        else if mixed:
            -6, -7, 0, 0, 9, 3, 45 -> -7, -6, 0, 0, 3, 9, 45 -> max -Ve ele *
    max -ve ele * -10^5


        -4,-2,-1,-3 --> -4, -3, -2, -1

    */

    long long maxProduct(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        int non = 0;
        int nop = 0;

        for (auto ele : nums) {
            if (ele > 0)
                nop++;
            else
                non++;
        }

        long long maxi = *max_element(begin(nums), end(nums));
        long long mini = *min_element(begin(nums), end(nums));

        long long smin = INT_MAX;
        for (auto ele : nums) {
            if (ele <= smin && ele != mini) {
                smin = ele;
            }
        }

        if (smin == INT_MAX) {
            smin = mini;
        }

        long long smax = INT_MIN;
        for (auto ele : nums) {
            if (ele >= smax && ele != maxi) {
                smax = ele;
            }
        }

        if (smax == INT_MIN) {
            smax = maxi;
        }

        if (nop == n) {
            ans = 100000 * 1LL * maxi * smax;
        } else if (non == n) {
            ans = 100000 * 1LL * mini * smin;
        } else {
            for (auto& ele : nums) {
                if (ele < 0)
                    ele *= -1;
            }
            maxi = INT_MIN;
            smax = INT_MIN;
            for (auto ele : nums) {
                if (ele >= maxi) {
                    smax = maxi;
                    maxi = ele;
                } else if (ele > smax) {
                    smax = ele;
                }
            }

            ans = 1LL * maxi * smax * 100000;
        }

        return ans;
    }
};