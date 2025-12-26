#include<bits/stdc++.h>
using namespace std;
  int solve(int w,vector<int> &val, vector<int> &wt, int j)
  {
      // base cases
      if(j==wt.size())
      {
          return 0;
      }
      
      
      int inc=0;
      if(wt[j]<=w)
      {
          // include
          inc=val[j]+solve(w-wt[j],val,wt,j+1);
          
      }
      // exclude
      int exc=solve(w,val,wt,j+1);
     int max_ans=max(inc,exc);
      
      return max_ans;
  }
    int solvebymem(int w,vector<int> &val, vector<int> &wt, int j, vector<vector<int>>&dp)
  {
      // base cases
      if(j==wt.size())
      {
          return 0;
      }
      
      if(dp[w][j]!=-1)
      {
          return dp[w][j];
      }
      int inc=0;
      if(wt[j]<=w)
      {
          // include
          inc=val[j]+solvebymem(w-wt[j],val,wt,j+1,dp);
          
      }
      // exclude
      int exc=solvebymem(w,val,wt,j+1,dp);
     dp[w][j]=max(inc,exc);
      
      return  dp[w][j];
      
  }
  int solvebytab(int w,vector<int> &val, vector<int> &wt)
  {
    // When filling a DP table, you must fill the states in the reverse order of dependency:
    
     // Top-Down (recursion + memo):
//   j : 0 -> n
//   w : decreases as recursion goes (w -> 0)

// Bottom-Up (tabulation):
//   j : n-1 -> 0
//   w : 0 -> W

      int n=wt.size();
      vector<vector<int>>dp(w+1,vector<int>(n+1,0));
      for(int j=n-1;j>=0;j--)
      {
          for(int weight=0;weight<=w;weight++)
          {
              int inc=0;
              if(wt[j]<=weight)
              {
                  // include
                  inc=val[j]+dp[weight-wt[j]][j+1];
                  
              }
              int exc=dp[weight][j+1];
              dp[weight][j]=max(exc,inc);
          }
      }
      return dp[w][0];
      
      
  }
  
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // // code here
        // int j=0;
        // int ans=solve(W,val,wt,j);
        // return ans;
        // int n=wt.size();
        // vector<vector<int>>dp(W+1,vector<int>(n+1,-1));
        //  int j=0;
        // int ans=solvebymem(W,val,wt,j,dp);
        // return ans;
        return solvebytab(W,val,wt);
    }
int main()
{
    cout<<"Hello";
}