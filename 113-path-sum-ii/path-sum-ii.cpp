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
//OPTIMISED APPORACH SOLUTION
    void pathsum(TreeNode* root,int targetSum,vector<vector<int>> &ans,vector<int> &path,int sum)
    {
        if(root==NULL)
        {
            return;
        }
        path.push_back(root->val);
        sum=sum+root->val;
        if(root->left==NULL && root->right==NULL)
        {
            if(sum==targetSum)
            {
                ans.push_back(path);
            }
            path.pop_back();
            return;
        }
        pathsum(root->left,targetSum,ans,path,sum);
        pathsum(root->right,targetSum,ans,path,sum);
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
        int sum=0;
        pathsum(root,targetSum,ans,path,sum);
        return ans;
    }
};