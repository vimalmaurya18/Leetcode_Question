class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>nums(26,0);
        int t=0,mindel=0;
        for(int i=0;i<s.length();i++)
        {
            nums[s[i]-'a']++;
        }
        for(int i=0;i<26;i++)
        {
            if(nums[i]!=0)
            {
                t++;
            }
        }
        if(t<=k)
        {
            return 0;
        }
        else
        {
            int tode=t-k;
            sort(nums.begin(),nums.end());
            int i=0;
            while(tode!=0)
            {
                if(nums[i]!=0)
                {
                    mindel=mindel+nums[i];
                    tode--;
                }
                i++;
            }
        }
        return mindel;
    }
};