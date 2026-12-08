class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>prefsum;
        //vector<int>suffixsum;
        long long sum=0;
        for(int i=0;i<nums.size();i++)
        {
            sum=sum+nums[i];
            prefsum.push_back(sum);
        }
        long long mindif=INT_MAX;  
        long long absdif,ans=0,n=prefsum.size();  
        for(int i=0;i<n;i++)
        {
            if(i!=n-1)
            absdif=abs((prefsum[i]/(i+1))-((prefsum[n-1]-prefsum[i])/(n-1-i)));
            else
            absdif=abs((prefsum[i]/(i+1))-0);
            if(absdif<mindif)
            {
                ans=i;
                mindif=min(mindif,absdif);
            }
        }
        return ans;
    }
};