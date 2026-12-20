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
   int  maxDownPath(TreeNode* root,int &ans){
        if(root==NULL)return 0;
    int L =maxDownPath(root->left,ans);
        if(L<0)L=0;
    int R = maxDownPath(root->right,ans);
        if(R<0)R=0;
     int x=root->val +L+R;
      ans=max(ans,x);
      return root->val + max(L,R);
       
    }
public:
    int maxPathSum(TreeNode* root) {
     if(root==NULL)return 0;
      int ans =-1e9;
      maxDownPath(root,ans);
      return ans;
    }
};