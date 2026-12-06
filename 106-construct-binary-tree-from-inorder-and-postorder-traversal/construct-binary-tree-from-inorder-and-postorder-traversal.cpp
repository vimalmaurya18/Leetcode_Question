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
    void createmapping(vector<int>& inorder,map<int,int> &nodetoindex,int n)
    {
        for(int i=0;i<n;i++)
        {
            nodetoindex[inorder[i]]=i;
        }
        return;
    }
    TreeNode* solve(vector<int>& inorder, vector<int>& postorder,int &index,int instart,int inend,int n,map<int,int> &nodetoindex)
    {
        if(index<0 || instart>inend)
        {
            return NULL;
        }

        int element=postorder[index--];
        TreeNode* root=new TreeNode(element);
        int position=nodetoindex[element];

        //recursive call
        root->right=solve(inorder,postorder,index,position+1,inend,n,nodetoindex);
        root->left=solve(inorder,postorder,index,instart,position-1,n,nodetoindex);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int,int>nodetoindex;
        int n=postorder.size();
        createmapping(inorder,nodetoindex,n);
        int index=n-1;
        TreeNode* ans=solve(inorder,postorder,index,0,n-1,n,nodetoindex);
        return ans;
    }
};