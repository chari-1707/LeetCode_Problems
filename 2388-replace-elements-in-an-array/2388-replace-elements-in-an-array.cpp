
class Solution {
public:
    vector<int> arrayChange(vector<int>& arr, vector<vector<int>>& brr) {

        unordered_map<int, int> mp;

        // Store value -> index
        for (int i = 0; i < arr.size(); i++) {
            mp[arr[i]] = i;
        }

        // Process operations in their given order
        for (auto &a : brr) {

            int oldVal = a[0];
            int newVal = a[1];

            int idx = mp[oldVal];

            arr[idx] = newVal;

            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return arr;
    }
};
