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

    //Minimum swap logic to sort an array
    int minop(vector<int>result)
    {
        int ans=0;
        int n=result.size();
        vector<pair<int,int>>p;
        for(int i=0;i<n;i++)
        {
            p.push_back(make_pair(result[i],i));
        }
        sort(p.begin(),p.end());
        for(int i=0;i<n;i++)
        {
            if(i!=p[i].second)
            {
                swap(p[i],p[p[i].second]);
                ans++;
                i--;
            }
        }
        return ans;
    }
    int minimumOperations(TreeNode* root) {
        int ans=0;
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty())
        {
            int size=q.size();
            vector<int>result;
            for(int i=0;i<size;i++)
            {
                TreeNode* frontnode=q.front();
                q.pop();

                result.push_back(frontnode->val);
                if(frontnode->left)
                {
                    q.push(frontnode->left);
                }
                if(frontnode->right)
                {
                    q.push(frontnode->right);
                }
            }
            ans=ans+minop(result);
        }
        return ans;
    }
};