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
    int widthOfBinaryTree(TreeNode* root) {
     if(!root)return 0;
     queue<pair<TreeNode*,int>>q;
     q.push({root,0});
     unsigned long long ans=0;
     while(!q.empty()){
        int len=q.size();
        unsigned long long start_index=q.front().second;
        unsigned long long width=0;

     for(int i=0;i<len;i++){
        TreeNode* cur=q.front().first;
        unsigned long long index=q.front().second-start_index;
        q.pop();
        width=(index)+1;
        if(cur->left)q.push({cur->left,2*index+1});
        if(cur->right)q.push({cur->right,2*index+2});

     }
     ans= max(ans,width);
     }  
     return static_cast<int>(ans); 
    }
};