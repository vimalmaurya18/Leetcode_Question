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
    int maxLevelSum(TreeNode* root) {
        int lvl=0;
        int currentlvl=0;
        int maxsum=INT_MIN;
        int sum;
        if(root==NULL)
        {
            return 1;
        }

        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty())
        {
            int size=q.size();
            sum=0;

            currentlvl++;
            for(int i=0;i<size;i++)
            {
                TreeNode* frontnode=q.front();
                q.pop();

                sum=sum+frontnode->val;

                if(frontnode->left)
                {
                    q.push(frontnode->left);
                }
                if(frontnode->right)
                {
                    q.push(frontnode->right);
                }
            }
            if(maxsum<sum)
            {
                lvl=currentlvl;
                maxsum=sum;
            }
        }
        return lvl;
    }
};