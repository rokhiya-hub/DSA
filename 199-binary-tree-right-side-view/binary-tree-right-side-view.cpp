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
    vector<int> view(TreeNode* root, vector<int>&ans, int level){
        if(root==NULL)
        return ans;
        if(level==ans.size())
        ans.push_back(root->val);
        view(root->right,ans,level+1);
        view(root->left,ans,level+1);
        return ans;
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        view(root, ans,0);
        return ans;
    }
};