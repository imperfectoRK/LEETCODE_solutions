
class Solution {
public:
    long long mn=LLONG_MIN;
    bool inOrder(TreeNode* root){
        if(!root) return true;


        if(!inOrder(root->left))return false;
        if(root->val<=mn) return false;
        mn=root->val;
        if(!inOrder(root->right))return false;
        return true;
    }
    bool isValidBST(TreeNode* root) {
        return inOrder(root);
    }
};