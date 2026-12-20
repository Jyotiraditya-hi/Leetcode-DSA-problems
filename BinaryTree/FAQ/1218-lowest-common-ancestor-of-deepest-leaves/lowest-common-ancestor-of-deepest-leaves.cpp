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
    map<int,int>mpp;
    int maxD=0;
    TreeNode *lca(TreeNode*root){
        if(root==NULL || mpp[root->val]==maxD) return root;

        TreeNode*l=lca(root->left);
        TreeNode*r=lca(root->right);

        if(l && r) return root;
        return l!=NULL ? l : r;

    }
    void depth (TreeNode*root,int d){
        if(!root) return;
        maxD=max(maxD,d);
        mpp[root->val]=d;
        depth(root->left,d+1);
        depth(root->right,d+1);

    }
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        
        depth(root,0);
        return lca(root);

    
    
    }
};