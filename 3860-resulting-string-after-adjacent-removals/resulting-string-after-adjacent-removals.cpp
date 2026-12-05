class Solution {
public:
    string resultingString(string s) {
        int i=0;
        string ans;
        stack<int>st;
        while(i<s.length())
        {
            if(st.empty())
            {
                st.push(s[i]);
            }
            else if(((st.top()+1)%26==s[i]%26) ||((st.top()-1)%26==s[i]%26))
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
            i++;
        }
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};