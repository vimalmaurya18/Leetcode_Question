class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi=0;
        long long secmax=0;
        int n=nums.size();

        for(int i=0;i<n;i++)
        {
            long long x=llabs((long long)nums[i]);
            if(x>maxi)
            {
                secmax=maxi;
                maxi=x;
            }
            else if(x>secmax)
            {
                secmax=x;
            }
        }
        return maxi*secmax*100000LL;
    }
};