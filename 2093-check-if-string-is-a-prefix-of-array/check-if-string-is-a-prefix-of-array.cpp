class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0,j=0,k=0;
        while(i<s.length() && j<words.size())
        {
            if(s[i]!=words[j][k])
            {
                return false;
            }
            k++;
            if(k==words[j].size())
            {
                k=0,j++;
            }
            i++;
        }
        if(k==0 && i==s.length())
        return true;
        else return false;
    }
};