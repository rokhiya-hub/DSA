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
TreeNode* build(vector<int>& inorder, vector<int>& postorder, int &postidx, int instart, int inend, unordered_map<int,int>&mp)
{
    if(instart>inend)
    return NULL;
    int elem=postorder[postidx];
    
    int pos=mp[elem];
    postidx--;
    TreeNode* root=new TreeNode(elem);
    root->right=build(inorder,postorder,postidx,pos+1,inend,mp);
    root->left=build(inorder,postorder,postidx,instart,pos-1,mp);
    return root;
}    

TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }

        int postidx=postorder.size()-1;
        return build(inorder,postorder,postidx,0,inorder.size()-1,mp);
    }
};