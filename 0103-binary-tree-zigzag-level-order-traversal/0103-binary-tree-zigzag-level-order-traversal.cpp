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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> v;
        queue<TreeNode*> q;
        q.push(root);
        bool toggle=true;
        
if(root==nullptr)
return v;
        while(!q.empty()){
            vector<int> v1;
            int n=q.size();

            for(int i=0;i<n;i++){
                TreeNode* x=q.front();
            q.pop();
                v1.push_back(x->val);
               
               
                if(x->left!=nullptr)
                q.push(x->left);

                if(x->right!=nullptr)
                q.push(x->right);

                                   }

                if(toggle==false)
                    reverse(v1.begin(),v1.end());
                    v.push_back(v1);
                    toggle=!toggle;
                              
        }
        return v;
    }
};