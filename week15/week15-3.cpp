// week15-3.cpp 學習計畫 Binary 第1題
// LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root==nullptr) return 0;
        if (root -> left == nullptr && root -> right == nullptr) return 1;
        int left = maxDepth(root -> left), right =maxDepth(root -> right);
        return max(left, right) + 1;
    }
};
