#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int perfectSqByRec(int n)
{
    // base cases
    if(n==0)
    {
        return 1; // successfully made to target n
    }
    if(n<0)
    {
        return 0; // cant get to target n
    }
     int ans=INT_MAX;
    int i=1;// starting from 1 -> n perfect squares
    int end=sqrt(n);
    // i -> sqrt(n);
    while(i<=end)
    {
          int perfectSq=i*i;
          int recAns=1+perfectSqByRec(n-perfectSq);
          if(ans>recAns)
          {
            // along all path we keep the track of minimum ans
            
            ans=recAns;
       
          }
          i++;
    }
    return ans;
}
// similar template we can solve coin change
int solve(vector<int>& coins, int amt)
{
    if(amt==0)
    return 0;
    if(amt<0)
    return INT_MAX;

    int ans=INT_MAX;
    for(int i=0;i<coins.size();i++)
    {
        int pick=solve(coins,amt-coins[i]);
        if(pick!=INT_MAX)
        {
            ans=min(ans,1+pick);
        }
    }
    return ans;
}
// minimum costs for ticket
int solve(vector<int>& days, vector<int>& costs,int i)
{
    // base cases
 if(i>=days.size())
 return 0;
    // 3 Recursive calls 1 for choosing 1-day pass
    // , another for 7- day pass and last for 30-day pass
    int cost1=costs[0]+solve(days,costs,i+1);

    int endDay=days[i]+6;
    int j=i;
    while(j<days.size() && days[j]<=endDay)
    {
        j++;
    }
    int cost7=costs[1]+solve(days,costs,j);

     endDay=days[i]+29;
     j=i;
    while(j<days.size() && days[j]<=endDay)
    {
        j++;
    }
    int cost30=costs[2]+solve(days,costs,j);


    return min(cost1,min(cost7,cost30));

    

}

int solveByMem(vector<int>& days, vector<int>& costs,int i,vector<int>&dp)
{
    // base cases
 if(i>=days.size())
 return 0;
 if(dp[i]!=-1)
 {
    return dp[i];
 }
    // 3 Recursive calls 1 for choosing 1-day pass
    // , another for 7- day pass and last for 30-day pass
    int cost1=costs[0]+solveByMem(days,costs,i+1,dp);

    int endDay=days[i]+6;
    int j=i;
    while(j<days.size() && days[j]<=endDay)
    {
        j++;
    }
    int cost7=costs[1]+solveByMem(days,costs,j,dp);

     endDay=days[i]+29;
     j=i;
    while(j<days.size() && days[j]<=endDay)
    {
        j++;
    }
    int cost30=costs[2]+solveByMem(days,costs,j,dp);


    dp[i]= min(cost1,min(cost7,cost30));

return dp[i];
    

}
int solveByTab(vector<int>& days, vector<int>& costs)
{
    int n=days.size();
  vector<int>dp(n+1,0);
   // bc analyze
    for(int i=n-1;i>=0;i--)
    {
        int cost1=costs[0]+dp[i+1];

    int endDay=days[i]+6;
    int j=i;
    while(j<days.size() && days[j]<=endDay)
    {
        j++;
    }
    int cost7=costs[1]+dp[j];

     endDay=days[i]+29;
     j=i;
    while(j<days.size() && days[j]<=endDay)
    {
        j++;
    }
    int cost30=costs[2]+dp[j];


    dp[i]= min(cost1,min(cost7,cost30));

    }
    return dp[0];

}
int main()
{
     int n=12;
     cout<<"final: "<<perfectSqByRec(n)-1;

}