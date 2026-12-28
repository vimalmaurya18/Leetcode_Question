class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {

        // bruteforce apporach hai ye

        //  vector<int>ans;
        // for(int i=0;i<nums.size();i++)
        // {
        //     int n=stoi(nums[i]);
        //     ans.push_back(n);
        // }
        // sort(ans.begin(),ans.end());
        // return to_string(ans[ans.size()-k]);


        // optimise method:

        // this is the custom comparator sorting method to sort directly 
        sort(nums.begin(),nums.end(),[](string a,string b){
            if(a.length()!=b.length())
            return a.length() < b.length();  // this will sort according to the length of every string element 

            return a < b; // this will sort in lexicographical order 

            // matlab agar upar wala if condition nahi chalta to neeche wala return hoga
        });
        return nums[nums.size()-k];
    }
};