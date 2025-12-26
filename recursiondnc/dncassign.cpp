#include<bits/stdc++.h>
using namespace std;
void merge(vector<int>& nums,vector<int>& temp,int start,int mid,int end)
{
int i=start,j=mid+1,k=start;

while(i<=mid&&j<=end)
{
    if(nums[i]<=nums[j])
    {
        temp[k++]=nums[i++];
    }
    else
    temp[k++]=nums[j++];
}
while(i<=mid)
 temp[k++]=nums[i++];
 while(j<=end)
 temp[k++]=nums[j++];
 while(start<=end){
 nums[start]=temp[start];
 start++;
 }


}

void mergeSorted(vector<int>& nums,vector<int>& ans,int start,int end)
{
//base case

if(start>=end)
return;
int mid=(start+end)>>1;
mergeSorted(nums,ans,start,mid);
mergeSorted(nums,ans,mid+1,end);
merge(nums,ans,start,mid,end);




}
    vector<int> sortArray(vector<int>& nums) {
        vector<int> ans(nums.size(),0);
        int start=0,end=nums.size()-1;
     mergeSorted(nums,ans,start,end);
     return nums;
    }
 


void solve(vector<int>& nums,int i,vector<vector <int>> &ans){
    //base case
    if(i>=nums.size()){
        ans.push_back(nums);
        return;
    }
    for(int j=i;j<nums.size();j++){
        //1-> case mera 
        swap(nums[i],nums[j]);
        //recursive call
        solve(nums,i+1,ans);
        //backtrack
        swap(nums[i],nums[j]);

    }
}
    int countArrangement(int n) {
            vector<vector <int>> ans;
        int i=0,c=0;
        vector<int>nums;
        for(int i=1;i<=n;i++)
        {
            nums.push_back(i);
        }
        // for(auto i:nums)
        // cout<<i<<" ";
       
        solve(nums,i,ans);
        // for(auto i:ans)
        // {
        //     for(auto j:i){
        //     cout<<j<<" ";
        //     }
        //     cout<<endl;
        // }
       
        for(int i=0;i<ans.size();i++)
        {
            bool flag=true;
            for(int j=0;j<n;j++)
            {
               if(ans[i][j]%(j+1)==0||(j+1)%ans[i][j]==0){
               flag=true;
            //    break;
               }
               else
               flag=false;
            
            }
            if(flag)
            c++;

        }
        return c;
        
    }

int main()
{
cout<<countArrangement(4);
}