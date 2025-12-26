#include<bits/stdc++.h>
using namespace std;
int solveByRec(int s,int e)
{
   // bc
   if(s>=e)
   {
    return 0;
   }

   int ans=INT_MAX;
   for(int i=s;i<e;i++)
   {
    cout<<s<<" (i "<<i<<") ->"<<e<<endl;
   ans=min(ans,i+max(solveByRec(s,i-1),solveByRec(i+1,e)));
   cout<<"This is ans: "<<ans<<endl;
   }
   cout<<"-----"<<endl;
   return ans;
}
int solveByMem(int s,int e,vector<vector<int>>&dp)
{
   // bc
   if(s>=e)
   {
    return 0;
   }
   if(dp[s][e]!=-1)
   {
    return dp[s][e];
   }
   int ans=INT_MAX;

   for(int i=s;i<e;i++)
   {
   ans=min(ans,i+max(solveByMem(s,i-1,dp),solveByMem(i+1,e,dp)));
   }

   return dp[s][e]=ans;
}
int solveByTab(int n)
{
      vector<vector<int>>dp(n+1,vector<int>(n+1,0));

      for(int s=n;s>=1;s--)
      {
        for(int e=s;e<=n;e++)
      {
        if(s>=e)
        {
            continue;
        }
        else{
             int ans=INT_MAX;
            for(int i=s;i<e;i++){
             ans=min(ans,i+max(dp[s][i-1],dp[i+1][e]));

             }
             dp[s][e]=ans;
             }
         }
      }
      return dp[1][n];
}

int main()
{
int ans=solveByTab(7);
cout<<ans;
}