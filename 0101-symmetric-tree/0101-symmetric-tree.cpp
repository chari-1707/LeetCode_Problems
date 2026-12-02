class Solution {
public:
    bool sameTree(TreeNode* p, TreeNode* q) {
        if (p == NULL && q == NULL)
            return true;
        if (p == NULL || q == NULL)
            return false;

        if ((p->val != q->val))
            return false;
        return sameTree(p->left, q->left) && sameTree(p->right,q->right);
    }
    void invertTree(TreeNode* root) {
        if (!root)
            return;
        TreeNode* temp = root->left;
        root->left = root->right;
        root->right = temp;
        invertTree(root->left);
        invertTree(root->right);
    }
    bool isSymmetric(TreeNode* root) {
        invertTree(root->right);
        return sameTree(root->left, root->right);
    }
};