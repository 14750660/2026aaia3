// week15-3.cpp 隱藏付費的題目 Binary Tree 第1題
// LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 終止條件：空樹深度為 0
        int left = maxDepth(root->left);   // 函式呼叫函式，找左邊深度
        int right = maxDepth(root->right); // 函式呼叫函式，找右邊深度
        return max(left, right) + 1; // 找比較大的，再加上自己這 1 層
    }
};
