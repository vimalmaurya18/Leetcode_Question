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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        vector<long long>temp;
        long long ans=0;
        if(root==NULL)
        {
            return ans;
        }
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty())
        {
            int size=q.size();
            long long result=0;
            for(int i=0;i<size;i++)
            {
                TreeNode* frontnode=q.front();
                q.pop();
                
                result=result+frontnode->val;
                if(frontnode->left)
                {
                    q.push(frontnode->left);
                }
                if(frontnode->right)
                {
                    q.push(frontnode->right);
                }
            }
            temp.push_back(result);
        }
        if(k>temp.size())
        {
            return -1;
        }
        sort(temp.begin(),temp.end());
        ans=temp[temp.size()-k];
        return ans;
    }
};