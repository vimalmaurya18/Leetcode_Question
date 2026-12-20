class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++)
        {
            int s=nums[i],l=nums[i];
            for(int j=i;j<nums.size();j++)
            {
                if(nums[j]>=l)
                {
                    l=nums[j];
                }
                if(nums[j]<s)
                {
                    s=nums[j];
                }
                sum=sum+(l-s);
            }
        }
        return sum;

    }
};