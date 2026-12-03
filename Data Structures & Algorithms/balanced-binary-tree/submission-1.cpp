class Solution {
private:
    // Returns subtree height if balanced, or -1 if unbalanced
    int dfsHeight(TreeNode* node) {
        if (!node) return 0;
        
        int leftH = dfsHeight(node->left);
        if (leftH == -1) return -1; // Left subtree is already unbalanced
        
        int rightH = dfsHeight(node->right);
        if (rightH == -1) return -1; // Right subtree is already unbalanced
        
        if (abs(leftH - rightH) > 1) return -1; // Current node is unbalanced
        
        return 1 + max(leftH, rightH);
    }

public:
    bool isBalanced(TreeNode* root) {
        return dfsHeight(root) != -1;
    }
};