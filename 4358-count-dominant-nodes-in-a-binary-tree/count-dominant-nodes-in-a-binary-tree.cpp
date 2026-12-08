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
    int solve(TreeNode* root,int &cnt,int maxnode)
    {
        if(root==NULL)
        {
            return INT_MIN;
        }
        int rootleft=solve(root->left,cnt,maxnode);
        int rootright=solve(root->right,cnt,maxnode);

        maxnode=max(root->val,max(rootleft,rootright));

        if(root->val >=max(rootleft,rootright))
        {
            cnt++;
        }
        return maxnode;
    }
    int countDominantNodes(TreeNode* root) {
        int cnt=0;
        int maxnode=INT_MIN;
        solve(root,cnt,maxnode);
        return cnt;
    }
};