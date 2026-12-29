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

TreeNode* build(vector<int> &inorder,int istrt,int iend,vector<int> &postorder,int postrt,int poend,map<int,int> &m){

    if(istrt>iend || postrt>poend)
    return nullptr;

    TreeNode* root=new TreeNode(postorder[poend]);
    int inroot=m[root->val];
    int numleft=inroot-istrt;
     int numright=inroot-iend;
    root->left=build(inorder,istrt,inroot-1,postorder,postrt,postrt+numleft-1,m);
    root->right=build(inorder,inroot+1,iend,postorder,postrt+numleft,poend-1,m);
    return root;
}

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int> m;

        for(int i=0;i<inorder.size();i++){
            m[inorder[i]]=i;
        }

        TreeNode* root=build(inorder,0,inorder.size()-1,postorder,0,postorder.size()-1,m);
        return root;
    }
};