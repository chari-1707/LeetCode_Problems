#define ll long long

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return 0;

        vector<ll>pre(n), suf(n);

        pre[0] = nums[0];
        suf[n - 1] = nums[n - 1];
        for(ll i = 1; i < n; i++){
            pre[i] = pre[i - 1] + nums[i];
        }

        for(ll i = n - 2; i>= 0; i--){
            suf[i] = suf[i + 1] + nums[i];
        }

        ll mini = LLONG_MAX;
        ll minIdx = -1;
        for(ll i = 0; i <= n - 1;i++){

            ll a = pre[i] / (i + 1);
            ll b = (i != n -1)? suf[i + 1] / (n - i - 1) : 0;

            ll ans = abs(a - b);

            // mini=min(mini, ans);
            if(ans < mini){
                mini = ans;
                minIdx = i;
            }
        }


        return minIdx;
    }
};