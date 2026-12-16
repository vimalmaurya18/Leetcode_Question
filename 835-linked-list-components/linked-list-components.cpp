/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_map<int,bool>m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]=true;
        }
        ListNode* temp=head;
        int maxnode=0,cnt=0;
        while(temp!=NULL)
        {
            if(m[temp->val])
            {
                m[temp->val]=false;
                maxnode++;
                temp=temp->next;
            }
            else if(maxnode>0 && temp!=NULL)
            {
                cnt++;
                maxnode=0;
                temp=temp->next;
            }
            else
            {
                temp=temp->next;
            }
            if(maxnode>0 && temp==NULL)
            {
                cnt++;
            }
        }
        return cnt;
    }
};