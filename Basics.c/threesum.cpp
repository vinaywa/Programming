#include<bits/stdc++.h>
using namespace std;
   
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int >temp;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                for(int k=j+1;k<n;k++)
                {
                    if(nums[i]+nums[j]+nums[k]==0)
                    {
                        temp.push_back(nums[i]);
                        temp.push_back(nums[j]); //instead of temp ans.push_back({nums[i],nums[j],nums[k]}); same  thing
                        temp.push_back(nums[k]);
                    }
                    if(!temp.empty())
                    {
                        ans.push_back(temp);
                        temp.clear();
                    }
                }
            }
          

        }
        set<vector<int>>ans2(ans.begin(),ans.end());
        ans.clear();
        for(auto i:ans2)
        {
            ans.push_back(i);
        }
        
        
        return ans;
    }
    //optimised way
     vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(i>0&&nums[i]==nums[i-1])
            continue;
            int j=i+1;
            int k=nums.size()-1;
            while(j<k)
            {
                int total=nums[i]+nums[j]+nums[k];
                if(total>0)
                k--;
                else if(total<0)
                j++;
                else{
                ans.push_back({nums[i],nums[j],nums[k]});
                j++;
                
                while(nums[j]==nums[j-1] &&j<k)
                j++;
                }//chahe to app k ke sath bhi similar kr skte ho
            //   else{
            //     ans.push_back({nums[i],nums[j],nums[k]});
            //     k--;
                
                
            //     while(nums[k]==nums[k+1] &&j<k)
            //     k--;
            //     }

           
        }
        }
        return ans;

    }
    int main()
    {

    }
