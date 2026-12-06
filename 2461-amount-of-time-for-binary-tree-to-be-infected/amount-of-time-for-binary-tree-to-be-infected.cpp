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
    TreeNode* createParentmapping(TreeNode* root,int start,map<TreeNode*,TreeNode*> &nodetoparent)
    {
        TreeNode* result;
        queue<TreeNode*>q;
        q.push(root);
        nodetoparent[root]=NULL;

        while(!q.empty())
        {
            TreeNode* frontnode=q.front();
            q.pop();

            if(frontnode->val==start)
            {
                result=frontnode;
            }
            if(frontnode->left)
            {
                q.push(frontnode->left);
                nodetoparent[frontnode->left]=frontnode;
            }
            if(frontnode->right)
            {
                q.push(frontnode->right);
                nodetoparent[frontnode->right]=frontnode;
            }
        }
        return result;
    }

    int infectTree(TreeNode* root,map<TreeNode*,TreeNode*> &nodetoparent)
    {
        int ans=0;

        map<TreeNode*,bool>visited;
        queue<TreeNode*>q;
        q.push(root);
        visited[root]=true;

        while(!q.empty())
        {
            int size=q.size();
            bool flag=false;

            for(int i=0;i<size;i++)
            {
                TreeNode* frontnode=q.front();
                q.pop();

                if(frontnode->left && !visited[frontnode->left])
                {
                    q.push(frontnode->left);
                    visited[frontnode->left]=true;
                    flag=true;
                }
                if(frontnode->right && !visited[frontnode->right])
                {
                    q.push(frontnode->right);
                    visited[frontnode->right]=true;
                    flag=true;
                }
                if(nodetoparent[frontnode] && !visited[nodetoparent[frontnode]])
                {
                    q.push(nodetoparent[frontnode]);
                    visited[nodetoparent[frontnode]]=true;
                    flag=true;
                }
            }
            if(flag==true)
            {
                ans++;
            }
        }
        return ans;
    }
    int amountOfTime(TreeNode* root, int start) {
        map<TreeNode*,TreeNode*>nodetoparent;
        TreeNode* ans=createParentmapping(root,start,nodetoparent);
        int result=infectTree(ans,nodetoparent);
        return result;
    }
};