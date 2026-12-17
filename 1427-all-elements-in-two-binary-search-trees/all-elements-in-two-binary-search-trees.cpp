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
    void merge(vector<int> &nums1,vector<int> &nums2,vector<int> &ans)
    {
        int i=0,j=0;
        int n1=nums1.size(),n2=nums2.size();
        while( i<n1 && j<n2 )
        {
            if(nums1[i]>nums2[j])
            {
                ans.push_back(nums2[j]);
                j++;
            }
            else
            {
                ans.push_back(nums1[i]);
                i++;
            }
        }
        while(i<nums1.size())
        {
            ans.push_back(nums1[i]);
            i++;
        }
        while(j<nums2.size())
        {
            ans.push_back(nums2[j]);
            j++;
        }
        return ;
    }
    void inorder(TreeNode* root1,vector<int> &nums1)
    {
        if(root1==NULL)
        {
            return;
        }

        inorder(root1->left,nums1);
        nums1.push_back(root1->val);
        inorder(root1->right,nums1);
        return;
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        //Inorder traverasl of the first BST
        vector<int>nums1;
        vector<int>nums2;
        inorder(root1,nums1);
        inorder(root2,nums2);
        vector<int>ans;
        merge(nums1,nums2,ans);
        return ans;
    }
};