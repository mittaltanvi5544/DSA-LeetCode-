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
TreeNode* build(vector<int> &preorder,int pstrt,int pend,vector<int> &inorder,int istrt,int iend,map<int,int> &m){

             if(pstrt>pend || istrt>iend)
             return nullptr;
             
             TreeNode* root=new TreeNode(preorder[pstrt]);
             int inroot=m[root->val];
             int numleft=inroot-istrt;

             root->left=build(preorder,pstrt+1,pstrt+numleft,inorder,istrt,inroot-1,m);
             root->right=build(preorder,pstrt+numleft+1,pend,inorder,inroot+1,iend,m);

             return root;

}


    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
  map<int,int> m;
     for(int i=0;i<inorder.size();i++){
        m[inorder[i]]=i;
     } 

     TreeNode* root=build(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,m)  ;
     return root;
    }
};