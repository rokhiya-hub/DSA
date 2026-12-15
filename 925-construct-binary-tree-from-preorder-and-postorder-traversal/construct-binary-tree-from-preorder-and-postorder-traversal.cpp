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
TreeNode* build(vector<int>& preorder, vector<int>& postorder,int &preidx,int postart, int posend,unordered_map<int,int>&mp){
    if(postart>posend||preidx>=preorder.size()){
        return NULL;
    }
    

    int elem=preorder[preidx];
    preidx++;
    
    TreeNode* root = new TreeNode(elem);
    if(postart==posend)
    return root;
    int pos=mp[preorder[preidx]];
    root->left=build(preorder,postorder,preidx,postart,pos,mp);
    root->right=build(preorder,postorder,preidx,pos+1,posend-1,mp);
    return root;
}
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<postorder.size();i++){
            mp[postorder[i]]=i;
        }
        int preidx=0;
        return build(preorder,postorder,preidx,0,postorder.size()-1,mp);
    }
};