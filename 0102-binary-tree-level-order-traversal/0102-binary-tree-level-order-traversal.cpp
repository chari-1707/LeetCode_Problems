class Solution {
public:
    int levels(TreeNode* root) {
        if (!root)
            return 0;
        return 1 + max(levels(root->left), levels(root->right));
    }
    void lOrder(TreeNode* root, vector<vector<int>>& finalAns, int level) {
        if (!root)
            return;
        finalAns[level].push_back(root->val);
        lOrder(root->left, finalAns, level + 1);
        lOrder(root->right, finalAns, level + 1);
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> finalAns;
        int n = levels(root);
        for (int i = 1; i <= n; i++) {
            vector<int> ans;
            finalAns.push_back(ans);
        }
        lOrder(root, finalAns, 0);
        return finalAns;
    }
};