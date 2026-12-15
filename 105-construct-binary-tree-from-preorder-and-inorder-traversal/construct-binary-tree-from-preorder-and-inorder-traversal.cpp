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

TreeNode* build(vector<int>&preorder, vector<int>&inorder, int instart, int inend, int &preidx, unordered_map<int, int>& mp){
    if(instart>inend)
    return NULL;
    int pos=mp[preorder[preidx]];
    int elem=preorder[preidx];
    preidx++;

    TreeNode* root = new TreeNode(elem);
    root->left=build(preorder,inorder,instart,pos-1,preidx,mp);
    root->right=build(preorder,inorder,pos+1,inend,preidx,mp);
    return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        int preidx=0;
        return build(preorder,inorder,0,inorder.size()-1,preidx,mp);
    }
};