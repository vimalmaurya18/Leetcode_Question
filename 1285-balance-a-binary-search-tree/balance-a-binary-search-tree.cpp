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
    TreeNode* constructTree(int s,int e,vector<int> &temp)
    {
        //Base case 
        if(s>e)
        {
            return NULL;
        }
        int mid=((e-s)/2)+s;
        TreeNode* root=new TreeNode(temp[mid]);
        root->left=constructTree(s,mid-1,temp);
        root->right=constructTree(mid+1,e,temp);
        return root;
    }
    void inorder(TreeNode* root,vector<int> &temp)
    {
        if(root==NULL)
        {
            return;
        }
        inorder(root->left,temp);
        temp.push_back(root->val);
        inorder(root->right,temp);
        return;
    }
    TreeNode* balanceBST(TreeNode* root) {
        if(root==NULL)
        {
            return NULL;
        }
        vector<int>temp;
        inorder(root,temp);
        int s=0,e=temp.size()-1;
        return constructTree(s,e,temp);
    }
};