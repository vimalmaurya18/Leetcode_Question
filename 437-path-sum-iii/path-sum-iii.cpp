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
    void pathsum(TreeNode* root,int targetSum,int &cnt,vector<int>path)
    {
        if(root==NULL)
        {
            return;
        }
        
        path.push_back(root->val);
        pathsum(root->left,targetSum,cnt,path);
        pathsum(root->right,targetSum,cnt,path);

        long sum=0;
        int size=path.size();
        for(int i=size-1;i>=0;i--)
        {
            sum=sum+path[i];
            if(sum==targetSum)
            {
                cnt++;
            }
        }
        //path.pop_back();
        return;
    }
    int pathSum(TreeNode* root, int targetSum) {
        int cnt=0;
        if(root==NULL)
        {
            return cnt;
        }
        vector<int>path;
        pathsum(root,targetSum,cnt,path);
        return cnt;
    }
};