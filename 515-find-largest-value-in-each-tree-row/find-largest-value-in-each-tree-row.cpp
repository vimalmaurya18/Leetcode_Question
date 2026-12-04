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
    vector<int> largestValues(TreeNode* root) {
        vector<int>ans;
        if(root==NULL)
        {
            return ans;
        }
        int maxval=INT_MIN;
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty())
        {
            int size=q.size();
            maxval=INT_MIN;
            for(int i=0;i<size;i++)
            {
                TreeNode* frontnode=q.front();
                q.pop();

                if(maxval<frontnode->val)
                {
                    maxval=frontnode->val;
                } 
                if(frontnode->left)
                {
                    q.push(frontnode->left);
                }
                if(frontnode->right)
                {
                    q.push(frontnode->right);
                }
            }
            ans.push_back(maxval);
        }
        return ans;
    }
};