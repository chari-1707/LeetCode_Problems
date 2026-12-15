class Solution {
public:
    void helper(vector<int>& nums, vector<int> dummy, vector<vector<int>>& ans,
                int idx, bool flag) {
        if (idx == nums.size()) {
            ans.push_back(dummy);
            return;
        }

        int ch = nums[idx];

        // Last index case
        if (idx == nums.size() - 1) {
            if (flag) {
                dummy.push_back(ch);
                helper(nums, dummy, ans, idx + 1, true);
                dummy.pop_back();
            }
            helper(nums, dummy, ans, idx + 1, true);
            return;
        }

        int dh = nums[idx + 1];

        if (ch == dh) {
            // duplicate case
            if (flag) {
                dummy.push_back(ch);
                helper(nums, dummy, ans, idx + 1, true);
                dummy.pop_back();
            }
            helper(nums, dummy, ans, idx + 1, false);
        } else {
            // normal case
            if (flag) {
                dummy.push_back(ch);
                helper(nums, dummy, ans, idx + 1, true);
                dummy.pop_back();
            }
            helper(nums, dummy, ans, idx + 1, true);
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()); 
        vector<int> dummy;
        vector<vector<int>> ans;
        helper(nums, dummy, ans, 0, true);
        return ans;
    }
};