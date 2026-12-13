class Solution {
public:
    string replaceDigits(string s) {
        int i=0,j=1;
        while(j<s.length() && i<s.length())
        {
            s[j]=s[i]+(s[j]-'0');
            i=i+2;
            j=j+2;
        }
        return s;
    }
};