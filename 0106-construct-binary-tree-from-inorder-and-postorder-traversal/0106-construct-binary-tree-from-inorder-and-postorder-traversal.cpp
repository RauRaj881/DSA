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
int idx=0;
TreeNode* f(vector<int>& postorder,int l,int r){
    if(l>r){return nullptr;}
    int val=postorder[idx];
    idx++;
    TreeNode* nw=new TreeNode(val);
    int pos=mp[val];
    nw->right=f(postorder,pos+1,r);
    nw->left=f(postorder,l,pos-1);
    return nw;
}
unordered_map<int,int> mp;
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        reverse(postorder.begin(),postorder.end());
        int n=inorder.size();
        for(int i=0;i<n;i++){
            mp[inorder[i]]=i;
        }
        return f(postorder,0,n-1);
    }
};