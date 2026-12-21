class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
        int maxi=0;
        long long maxans=INT_MIN;
        for(int maxi=0;maxi<heights.size();maxi++)
        {
            vector<int>heightsdup(heights);
            int i=maxi;
            while(i>0)
            {
                if(heightsdup[i-1]>heightsdup[i])
                {
                    heightsdup[i-1]=heightsdup[i];
                }
                i--;
            }
            i=maxi+1;
            while(i<heightsdup.size()-1)
            {
                if(heightsdup[i]<heightsdup[i+1])
                {
                    heightsdup[i+1]=heightsdup[i];
                }
                i++;
            }
            long long ans=0;
            for(int j=0;j<heightsdup.size();j++)
            {
                ans=ans+heightsdup[j];
            }
            maxans=max(ans,maxans);
        }
        return maxans;
    }
};