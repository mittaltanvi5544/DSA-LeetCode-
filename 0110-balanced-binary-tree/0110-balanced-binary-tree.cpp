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
int height(TreeNode *root){
    if(root==nullptr)
    return -1;

    int lh=height(root->left);
    int rh=height(root->right);

    return 1+max(lh,rh);
}
bool checkHeight(TreeNode *root){
    if(root==nullptr)
    return true;

  else if(abs(height(root->left)-height(root->right))>1)
  return false;

  bool l=checkHeight(root->left);
  bool r=checkHeight(root->right);

  return (l && r) ;
}
    bool isBalanced(TreeNode* root) {
        bool res =checkHeight(root);
        return res;
    }
};