#include<bits/stdc++.h>
using namespace std;
int solveByRec(string text1, string text2,int i,int j)
{
    //base cases

if(i==text1.length())
{
    return 0;
}
if(j==text2.length())
{
    return 0;
}
    int ans=0;
    if(text1[i]==text2[j])
    {
        ans=1+solveByRec(text1,text2,i+1,j+1);
    }
    else{
        ans=max(solveByRec(text1,text2,i+1,j),solveByRec(text1,text2,i,j+1));
    }
    return ans;
}
int solveByMem(string &text1,string &text2,int i,int j,vector<vector<int>>&dp)
{
   if(i==text1.length())
   {
    return 0;
   }
   if(j==text2.length())
   {
    return 0;
   }

   if(dp[i][j]!=-1)
   {
    return dp[i][j]; // condition for memoisation
   }
   int ans=0;
   if(text1[i]==text2[j])
   {
    ans=1+solveByMem(text1,text2,i+1,j+1,dp);
   }
   else{
    ans=max(solveByMem(text1,text2,i+1,j,dp),solveByMem(text1,text2,i,j+1,dp));
   }
   dp[i][j]=ans;

   return dp[i][j];

}
int solveByTab(string &text1,string &text2)
{
vector<vector<int>>dp(text1.length()+1,vector<int>(text2.length()+1,0));
// by observing from top-down set all ele -> 0
 for(int i=text1.size()-1;i>=0;i--){
    for(int j=text2.size()-1;j>=0;j--){
   int ans=0;
   if(text1[i]==text2[j])
   {
    ans=1+dp[i+1][j+1];
   }
   else{
    ans=max(dp[i+1][j],dp[i][j+1]);
   }
    dp[i][j]=ans;
    }
  // by looking at the main function i=0,j=0;
    
 }

   return dp[0][0];

}
int solveBySO(string &text1,string &text2)
{
vector<int>prev(text2.size()+1,0); // we are only iterating over second string rows so this is initialized like this
vector<int>curr(text2.size()+1,0);

// by observing from top-down set all ele -> 0
 for(int i=text1.size()-1;i>=0;i--){
    for(int j=text2.size()-1;j>=0;j--){
   int ans=0;
   if(text1[i]==text2[j])
   {
    ans=1+prev[j+1];
   }
   else{
    ans=max(prev[j],curr[j+1]);
   }
    curr[j]=ans;
    }
  // by looking at the main function i=0,j=0;
    prev=curr;
 }

   return prev[0];

}
bool isSafe(vector<int>c1,vector<int>c2)
{
if(c1[0]<=c2[0] && c1[1]<=c2[1] && c1[2]<=c2[2])
{
    return true;
}
return false;
}
int solveByRec(vector<vector<int>>& cuboids,int curr,int prev)
{
   // base case
   if(curr>=cuboids.size())
   return 0;

   int inc=0;
   if(prev==-1 || isSafe(cuboids[prev],cuboids[curr]))
   {
    inc=cuboids[curr][2]+solveByRec(cuboids,curr+1,curr);
   }
   int exc=0+solveByRec(cuboids,curr+1,prev);

   int finalAns=max(inc,exc);
   return finalAns;
}
int solveByMem(vector<vector<int>>& cuboids,int curr,int prev,vector<vector<int>>&dp)
{
   // base case
   if(curr>=cuboids.size())
   return 0;
 if(dp[curr][prev+1]!=-1)
 {
    return dp[curr][prev+1];
 }
   int inc=0;
   if(prev==-1 || isSafe(cuboids[prev],cuboids[curr]))
   {
    inc=cuboids[curr][2]+solveByMem(cuboids,curr+1,curr,dp);
   }
   int exc=0+solveByMem(cuboids,curr+1,prev,dp);

  dp[curr][prev+1]=max(inc,exc);
   return dp[curr][prev+1];
}
    int maxHeight(vector<vector<int>>& cuboids) {
        for(auto &cuboid:cuboids)
        {
            sort(cuboid.begin(),cuboid.end());
        }
        sort(cuboids.begin(),cuboids.end());

        int curr=0;
        int prev=-1;
         vector<vector<int>>dp(cuboids.size()+1,vector<int>(cuboids.size()+1,-1));
        int ans=solveByMem(cuboids,curr,prev,dp);
        return ans;
    }

int main()
{

}