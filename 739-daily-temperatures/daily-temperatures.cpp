class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int>answer;
        stack<int>s;
        int i=temperatures.size()-1;
        while(i>=0)
        {
            if(s.empty())
            {
                s.push(i);
                answer.push_back(0);
            }
            else
            {
                while(!s.empty() && temperatures[s.top()]<=temperatures[i])
                {
                    s.pop();
                }
                if(s.empty())
                answer.push_back(s.size());
                else
                answer.push_back(abs(i-s.top()));
                s.push(i);
            }
            i--;
        }
        reverse(answer.begin(),answer.end());
        return answer;
    }
};