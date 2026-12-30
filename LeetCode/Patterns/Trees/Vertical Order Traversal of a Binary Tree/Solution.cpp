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
        if(root == NULL) return {};

        map<int,map<int,multiset<int>>>mp;
        queue<pair<TreeNode*,pair<int,int>>>q;
        q.push({root,{0,0}});
        while(!q.empty()){
            auto p =q.front();
            q.pop();
            TreeNode* node=p.first;
            int row=p.second.first;
            int col=p.second.second;
            mp[col][row].insert(node->val);
            if(node->left!=NULL){
                q.push({node->left,{row+1,col-1}});
            }
            if(node->right!=NULL){
                q.push({node->right,{row+1,col+1}});
            }

        }
        vector<vector<int>> ans;
        for(auto p : mp){
            vector<int> col;
            for(auto it: p.second){
                col.insert(col.end(),it.second.begin(),it.second.end());
            }
            ans.push_back(col);
        } 
        return ans;
    }
};