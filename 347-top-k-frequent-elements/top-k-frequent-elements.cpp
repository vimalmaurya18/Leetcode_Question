class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>m;
        vector<pair<int,int>>ans;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]++;
        }
        for(auto i:m)
        {
            ans.push_back(make_pair(i.first,i.second));
        }
        sort(ans.begin(), ans.end(), [](pair<int,int> a, pair<int,int> b) { //this is called costum operator and this will sort ans accoring to its second value in ascending order 
        // a.second>b.second will give in descending oreder
            return a.second < b.second;
        });
        int n=0;
        vector<int>result;
        for(int i=ans.size()-1;i>=0;i--)
        {
            if(n<k)
            {
                result.push_back(ans[i].first);
            }
            else
            {
                break;
            }
            n++;
        }
        return result;
    }
};