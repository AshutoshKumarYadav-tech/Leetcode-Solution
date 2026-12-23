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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
    map<int,map<int,vector<int>>>m;
    queue<pair<TreeNode*,pair<int,int>>>q;
    q.push({root,{0,0}});

    while(!q.empty()){
        TreeNode* cur=q.front().first;
        int row=q.front().second.first;
        int col=q.front().second.second;
        q.pop();
        
        m[col][row].push_back(cur->val);
        if(cur->left){
            q.push({cur->left,{row+1,col-1}});
        }
        if(cur->right){
            q.push({cur->right,{row+1,col+1}});
        }
        } 

    vector<vector<int>>ans;
    for (auto& c:m){
        vector<int>temp1;
    for (auto& r: c.second){
        vector<int>temp2=r.second;
        sort(temp2.begin(),temp2.end());
        temp1.insert(temp1.end(),temp2.begin(),temp2.end());
    }
    ans.push_back(temp1);
    }  
   return ans;
    }
};