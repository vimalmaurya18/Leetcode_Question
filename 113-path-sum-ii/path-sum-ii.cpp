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
    void pathsum(TreeNode* root,int targetSum,vector<vector<int>> &ans,vector<int>path)
    {
        if(root==NULL)
        {
            return;
        }
        path.push_back(root->val);
        if(root->left==NULL && root->right==NULL)
        {
            int size=path.size(),sum=0;
            for(int i=0;i<size;i++)
            {
                sum=sum+path[i];
            }
            if(sum==targetSum)
            {
                ans.push_back(path);
            }
            return;
        }
        pathsum(root->left,targetSum,ans,path);
        pathsum(root->right,targetSum,ans,path);
        path.pop_back();
        return;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>ans;
        if(root==NULL)
        {
            return ans;
        }
        vector<int>path;
        pathsum(root,targetSum,ans,path);
        return ans;
    }
};