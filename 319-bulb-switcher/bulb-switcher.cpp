class Solution {
public:
    int bulbSwitch(int n) {
        //bruteforce apporach

        // map<int,bool>m;
        // for(int i=0;i<n;i++)
        // {
        //     m[i+1]=true;
        // }
        // int p=2;
        // int i=2;
        // while(p<=n)
        // {
        //     i=p;
        //     while(i<=n)
        //     {
        //         m[i]=!m[i];
        //         i=i+p;
        //     }
        //         p++;
        // }
        // int cnt=0;
        // i=1;
        // while(i<=n)
        // {
        //     if(m[i]==true)
        //     {
        //         cnt++;
        //     }
        //     i++;
        // }
        // return cnt;

        // Optimal apporach:
        // Concept: Here if the ith number bulb is perfect square then it will stays on otherwise it off

        int cnt=0,i=1;
        while((1LL*i*i)<=n)// here we use 1LL* because n can be very large and there fore i*i can be very very large
        {
            cnt++;
            i++;
        }
        return cnt;


    }
};