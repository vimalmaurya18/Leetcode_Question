class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>s;
        int i=0;
        while(i<asteroids.size())
        {
            if(s.empty())
            {
                s.push(asteroids[i]);
                i++;
            }
            else if(s.top()>0 && asteroids[i]>0)
            {
                s.push(asteroids[i]);
                i++;
            }
            else if(s.top()>0 && asteroids[i]<0)
            {
                if(abs(asteroids[i])>s.top())
                {
                    s.pop();
                }
                else if(abs(asteroids[i])==s.top())
                {
                    s.pop();
                    i++;
                }
                else
                {
                    i++;
                }
            }
            else if(s.top()<0)
            {
                s.push(asteroids[i]);
                i++;
            }
        }
        vector<int>ans;
        while(!s.empty())
        {
            ans.push_back(s.top());
            s.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};