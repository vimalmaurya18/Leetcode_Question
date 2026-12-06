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
    //one method is this:where we have to traverse again and again
    // int findposition(vector<int>inorder,int element,int n)
    // {
    //     for(int i=0;i<n;i++)
    //     {
    //         if(inorder[i]==element)
    //         {
    //             return i;
    //         }
    //     }
    //     return -1;
    // }

    //to avoid multiple trversal we can create mapping of inorder element with its index

    void createmapping(vector<int> &inorder,map<int,int> &nodetoindex,int n)
    {
        for(int i=0;i<n;i++)
        {
            nodetoindex[inorder[i]]=i;
        }
        return;
    }
    TreeNode* solve(vector<int> &preorder,vector<int> &inorder,int &index,int inorderstart,int inorderend,int n,map<int,int> &nodetoindex)
    {
        if(index>=n || inorderstart>inorderend)
        {
            return NULL;
        }
        int element=preorder[index++];
        TreeNode* root=new TreeNode(element);
        int position(nodetoindex[element]);
        //int position=findposition(inorder,element,n);

        //Recursive call
        root->left=solve(preorder,inorder,index,inorderstart,position-1,n,nodetoindex);
        root->right=solve(preorder,inorder,index,position+1,inorderend,n,nodetoindex);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int index=0;
        int n=preorder.size();
        map<int,int>nodetoindex;
        createmapping(inorder,nodetoindex,n);
        TreeNode* ans=solve(preorder,inorder,index,0,n-1,n,nodetoindex);
        return ans;
    }
};