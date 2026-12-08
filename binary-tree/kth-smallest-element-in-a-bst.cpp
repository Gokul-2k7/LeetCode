class Solution {
public:
    int kthSmallest(TreeNode* root, int k, int& count) {
        if (!root) return -1;

        int left = kthSmallest(root->left, k, count);
        if (left != -1) return left;

        if (count == k - 1) {
            return root->val;
        }

        count++;

        return kthSmallest(root->right, k, count);
    }

    int kthSmallest(TreeNode* root, int k) {
        int count = 0;
        return kthSmallest(root, k, count);
    }
};