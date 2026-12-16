// week15-4.cpp (付費、隱藏的)學習計畫 Binary Tree 第2題
// LeetCode 111. Minimum Depth of Binary Tree
class Solution {
public:
    int helper(TreeNode* root) {
        if (root==nullptr) return 0;
        if (root->left==nullptr && root->right==nullptr) return 1;
        if (root->left==nullptr) return helper(root->right) + 1;
        if (root->right==nullptr) return helper(root->left) + 1;
        int left = helper(root->left), right = helper(root->right);
        return min(left, right) + 1;
    }
    int minDepth(TreeNode* root){
        return helper(root);
    }
};
