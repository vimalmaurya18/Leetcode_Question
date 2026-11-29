class Solution {
public:
    string reverseVowels(string s) {
        int i=0,j=s.length()-1;

        //Long and messy method

        // while(i<j)
        // {
        //     if((s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' || s[i]=='A' || s[i]=='I' || s[i]=='E' || s[i]=='O' || s[i]=='U' ) && (s[j]=='a' || s[j]=='e' || s[j]=='i' || s[j]=='o' || s[j]=='u' || s[j]=='A' || s[j]=='I' || s[j]=='E' || s[j]=='O' || s[j]=='U' ))
        //     {
        //         swap(s[i],s[j]);
        //         i++,j--;
        //     }
        //     while((i<j) && (s[i]!='a' && s[i]!='e' && s[i]!='i' && s[i]!='o' && s[i]!='u' && s[i]!='A' && s[i]!='I' && s[i]!='E' && s[i]!='O' && s[i]!='U' ))
        //     {
        //         i++;
        //     }
        //      while((i<j) && (s[j]!='a' && s[j]!='e' && s[j]!='i' && s[j]!='o' && s[j]!='u' && s[j]!='A' && s[j]!='I' && s[j]!='E' && s[j]!='O' && s[j]!='U' ))
        //      {
        //         j--;
        //      }
        // }

        // Short and easy method 

        string vowel="aeiouAEIOU";
        while(i<j)
        {
            if(vowel.find(s[i])!=string::npos && vowel.find(s[j])!=string::npos)
            {
                swap(s[i],s[j]);
                i++,j--;
            }
            while((i<j) && (vowel.find(s[i])==string::npos))
            {
                i++;
            }
            while((i<j) && (vowel.find(s[j])==string::npos))
            {
                j--;
            }
        }
        return s;
    }
};