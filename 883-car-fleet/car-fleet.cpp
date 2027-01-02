class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        if(position.size()==0)
        return 0;
        int i=0,n=1;
        vector<pair<int,int>>cars;
        while(i<position.size())
        {
            cars.push_back(make_pair(position[i],speed[i]));
            i++;
        }
        sort(cars.begin(),cars.end(),[](pair<int,int>a,pair<int,int>b){
            return a.first>b.first;
        });
        i=0;
        vector<double>p;
        while(i<speed.size())
        {
            double div=(double)((double)(target-cars[i].first)/cars[i].second);
            p.push_back(div);
            i++;
        }
        i=1;
        double pre=p[0];
        while(i<p.size())
        {
            if(pre>=p[i])
            {
                i++;
            }
            else
            {
                pre=p[i];
                n++;
                i++;
            }
        }
        return n;
    }
};