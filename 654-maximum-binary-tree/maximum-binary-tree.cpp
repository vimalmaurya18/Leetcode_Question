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
    TreeNode* solve(vector<int> &nums,int s,int e)
    {
        if(s>e)
        {
            return NULL;
        }
        int maxi=INT_MIN;
        int i=s,j=e;
        int p=-1;
        while(i<=j)
        {
            if(nums[i]>maxi)
            {
                maxi=nums[i];
                p=i;
            }
            i++;
        }
        TreeNode* root=new TreeNode(maxi);
        root->left=solve(nums,s,p-1);
        root->right=solve(nums,p+1,e);
        return root;
    }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        // pahle brute force to kar lo
        int s=0,e=nums.size()-1;
        return solve(nums,s,e);
    }
};