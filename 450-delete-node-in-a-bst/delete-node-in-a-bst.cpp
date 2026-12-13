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
    int findmini(TreeNode* root)
    {
        TreeNode* temp=root;
        while(temp->left!=NULL)
        {
            temp=temp->left;
        }
        return temp->val;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL)
        {
            return root;
        }
        if(root->val==key)
        {
            // 0 child present

            if(root->left==NULL && root->right==NULL)
            {
                delete root;
                return NULL;
            }
            // 1 child present
            
            // when left child is present
            else if(root->left!=NULL && root->right==NULL)
            {
                TreeNode* temp=root->left;
                delete root;
                return temp;
            }

            //when right child is present
            else if(root->left==NULL && root->right!=NULL)
            {
                TreeNode* temp=root->right;
                delete root;
                return temp;
            }
            // 2 child present

            else if(root->left!=NULL && root->right!=NULL)
            {
                int mini=findmini(root->right);
                root->val=mini;
                root->right=deleteNode(root->right,mini);
                return root;
            }
        }
        else if(root->val > key)
        {
           root->left= deleteNode(root->left,key);
           return root;
        }
        else
        {
            root->right = deleteNode(root->right,key);
            return root;
        }
        return root;
    }
};