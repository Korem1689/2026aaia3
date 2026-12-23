// week16-3.cpp 學習計畫 Binary Tree 第3題
// LeetCode 94. Binary Tree Inorder Traversal
class Solution {
public:
    vector<int> ans;
        void helper(TreeNode * root){
            if (root == nullptr) return;
            helper(root->left);
            ans.push_back(root->val);
            helper(root->right);
        }
    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);
        return ans;
    }
};
