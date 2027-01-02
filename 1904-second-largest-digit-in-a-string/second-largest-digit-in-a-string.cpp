class Solution {
public:
    bool isNumeric(char ch)
    {
        if(ch >= '0' && ch <='9')
        {
            return true;
        }
        return false;
    }
    int secondHighest(string s) {
        if(s.length()==0)
        {
            return -1;
        }
        vector<char>nums;
        for(int i=0;i<s.length();i++)
        {
            if(isNumeric(s[i]))
            {
                nums.push_back(s[i]);
            }
        }
        vector<int>ans;
        for(int i=0;i<nums.size();i++)
        {
            int k=nums[i]-'0';
            ans.push_back(k);
        }
        if(ans.size()==0)
        return -1;
        sort(ans.begin(),ans.end());
        int maxi=ans[ans.size()-1],i=ans.size()-1;
        while(i>=0)
        {
            if(ans[i]==maxi)
            {
                i--;
            }
            else
            break;
        }
        if(i<0)
        return -1;
        else return ans[i];
    }
};