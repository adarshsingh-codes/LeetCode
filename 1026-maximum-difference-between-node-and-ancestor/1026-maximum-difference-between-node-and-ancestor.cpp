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
    int dfs(TreeNode* root,int maxi,int mini,int&ans){
        if(root==NULL){
            return 0;
        }
        maxi=max(maxi,root->val);
        mini=min(mini,root->val);
        int diff=maxi-mini;
        if(diff>ans){
            ans=diff;
        }
        dfs(root->left,maxi,mini,ans);
        dfs(root->right,maxi,mini,ans);
        return ans;
    }
    int maxAncestorDiff(TreeNode* root) {
        int maxi=root->val;
        int mini=root->val;
        int ans=0;
        return dfs(root,maxi,mini,ans);
    }
};