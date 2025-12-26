#include <bits/stdc++.h>
using namespace std;
//brute force ->TLE

bool check(vector<int>&arr,unordered_map<int,int>&mp)
{
    int n=arr.size();
    unordered_set<int> setit(arr.begin(),arr.end());
    
    if(setit.size()==mp.size())
    return true;

    return false;
}
    int countCompleteSubarrays(vector<int>& nums) {
        // left pointer at 0th index right pointer also at 0th index
        //condition for left pointer movement + checking for counting
        //brute force
        int n=nums.size();
        int c=0;
        unordered_map<int,int>mp;
        for(auto i:nums)
        {
            mp[i]++;
        }

        vector<int>arr;
        for(int i=0;i<n;i++)
        {
          
            for(int j=i;j<n;j++)
            {
               arr.push_back(nums[j]);
               if(check(arr,mp))
               {
                c++;
               }
            }
            arr.clear();
        }
        return c;
    }
int main()
{
vector<int>arr={1,3,1,2,2,2};
int l=0;
unordered_set<int> st(arr.begin(),arr.end());
unordered_map<int,int>mp;
int res=0;
int n=arr.size();
for(int r=0;r<arr.size();r++)
{
    mp[arr[r]]++;
    while(mp.size()==st.size())
    {
         res+=n-r;
        mp[arr[l]]--;
        if(mp[arr[l]]==0)
        mp.erase(arr[l]);
        l++;
       
       
    }

}
cout<<res;
}