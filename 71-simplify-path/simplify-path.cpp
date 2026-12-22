class Solution {
public:
    string simplifyPath(string path) {
        stack<string>s;
        int i=0;
        while(i<path.length())
        {
            while(i<path.length() && path[i]=='/')
            {
                i++;
            }
            string p;
            while(i<path.length() && path[i]!='/')
            {
                p.push_back(path[i]);
                i++;
            }
            if(p.empty())
            {
                continue;
            }
            else if(p==".")
            {
                continue;
            }
            else if(p=="..")
            {
                if(!s.empty())
                {
                    s.pop();
                }
            }
            else
            {
                s.push(p);
            }
        }
        string ans="";
        vector<string>v;
        while(!s.empty())
        {
            v.push_back(s.top());
            s.pop();
        }
        for(int i=v.size()-1;i>=0;i--)
        {
            ans.push_back('/');

            for(int j=0;j<v[i].length();j++)
            {
                ans.push_back(v[i][j]);
            }
        }
        if(ans.empty())
        {
            return "/";
        }
        return ans;
    }
};