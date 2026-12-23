// week15-4.cpp 隱藏付費的題目 Binary Tree 第2題
// LeetCode 111. Minimum Depth of Binary Tree
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) return 0; // 終止條件：什麼都沒有
        if (root->left == nullptr && root->right == nullptr) return 1; // 只有自己孤單一個人

        if (root->left == nullptr) return minDepth(root->right) + 1;  // 左邊沒有，找右邊
        if (root->right == nullptr) return minDepth(root->left) + 1;  // 右邊沒有，找左邊

        // 左右兩邊都有，找比較小的，再加上自己這 1 層
        return min(minDepth(root->left), minDepth(root->right)) + 1;
    }
};
