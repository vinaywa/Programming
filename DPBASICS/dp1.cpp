#include <bits/stdc++.h>
using namespace std;
//house robber by all approaches

int solve_by_TB(int i,int n,vector<int>nums,vector<int>&dp)
{
        if(i>=n)
     {
        return 0;
     }
  if(dp[i]!=-1)
  {
    return dp[i];
  }

    //include
    int inc=nums[i]+solve_by_TB(i+2,n,nums,dp);
    int exc=solve_by_TB(i+1,n,nums,dp);
    int maximum=max(inc,exc);
    dp[i]=maximum;
    return dp[i];
}
int solve_by_brute(int i,int n,vector<int>nums)
{
    //include exclude patttern
    // base case
     if(i>=n)
     {
        return 0;
     }


    //include
    int inc=nums[i]+solve_by_brute(i+2,n,nums);
    int exc=solve_by_brute(i+1,n,nums);
    int maximum=max(inc,exc);
    return maximum;
}

int solve_by_BU(vector<int>nums,int n)
{
    vector<int>dp(n+2,0);
    for(int i=n-1;i>=0;i--)
    {
        int include=nums[i]+dp[i+2];
        int exclude=0+dp[i+1];
        int maximum=max(include,exclude);
        dp[i]=maximum;
    }
    return dp[0];
}
int solve_by_SP(vector<int>nums,int n)
{
   int next1=0;
   int next2=0;
    for(int i=n-1;i>=0;i--)
    {
        int include=nums[i]+next2;
        int exclude=0+next1;
        int maximum=max(include,exclude);
        next2=next1;
        next1=maximum;
    }
    return next1;
    
}
int main()
{
    
}