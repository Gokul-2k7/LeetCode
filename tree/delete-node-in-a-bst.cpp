/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    // Function to find the minimum value recursively
int findMin(TreeNode* root) {
    if (root == nullptr) {
        return -1; 
    }
    if (root->left == nullptr) {
        return root->val;
    }
    
     return findMin(root->left);
}

    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root) return nullptr;
        if(root->val == key)
        {
            if(!root->left &&!root->right) 
                return nullptr;
            if(!root->left)    return root->right;
            if(!root->right)    return root->left;
            int temp=findMin(root->right);
            root->val=temp;
                           root->right=deleteNode(root->right,temp);
            return root;
        }
        if(root->val<key) root->right=deleteNode(root->right,key);
        if(root->val>key)
        root->left=deleteNode(root->left,key);
        return root;
    }
};