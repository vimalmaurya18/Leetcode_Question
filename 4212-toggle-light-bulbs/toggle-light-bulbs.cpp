class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,bool>m;
        int i=0;
        for( i=0;i<bulbs.size();i++)
        {
            m[bulbs[i]]=false;
        }
        i=0;
        while(i<bulbs.size())
        {
            m[bulbs[i]]=!m[bulbs[i]];
            i++;
        }
       for(auto it:m)
       {
            if(it.second==true)
            {
                ans.push_back(it.first);
            }
       }
        return ans;
    }
};