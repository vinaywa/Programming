#include<bits/stdc++.h>
using namespace std;
// partition equal subset sum
bool solve(vector<int>& nums,int target,int i)
{
    if(target<0 || i==nums.size())
    {
        return false;
    }
    if(target==0)
    {
        return true;
    }
    bool inc=solve(nums,target-nums[i],i+1);
    bool exc=solve(nums,target,i+1);
    return inc||exc;
}
    bool canPartition(vector<int>& nums) {
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2!=0)
        {
            return false;
        }
        int target=sum/2;
        return solve(nums,target,0);
    }


// 1981. Minimize the Difference Between Target and Chosen Elements

    int solve(vector<vector<int>>& mat, int &target,int sum,int row)
{
    //base cases;
     if(row==mat.size())
     {
      
        return abs(target-sum);
     }
     int ans=INT_MAX;
    
     for(int col=0;col<mat[row].size();col++)
     {
        int recAns=solve(mat,target,sum+mat[row][col],row+1);
    
        ans=min(ans,recAns);
       
     }
 
     return ans;



}
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        int sum=0,row=0;
        return solve(mat,target,sum,row);
    }

//JUMP GAME
bool solve(vector<int>& nums,int index)
{
    //basecase
    if(index==nums.size()-1)
    {
        return true;
    }
    if(index>=nums.size())
    {
        return false;
    }
    // if(nums[index]==0) no need of this becuz loop will not excute further and we will get output as false
    // {
    //     return false;
    // }
     bool ans=false;
    for(int j=1;j<=nums[index];j++)
    {
         ans=ans||solve(nums,index+j); //ans= ans||recursive call so that is any prev recursive call returned true ans= true

    }

    return ans;


}
    bool canJump(vector<int>& nums) {
        return solve(nums,0);
    }

    //Jump Game 2
    int solve(vector<int>& nums,int index,int count)
{
      //base cases
       if(index==nums.size()-1)
       {
        return count;
       }
       if(index>=nums.size())
       {
        return -1;
       }
     int finalAns=INT_MAX;
      for(int j=1;j<=nums[index];j++)
      {

        int ans=solve(nums,index+j,count+1);
        if(ans!=-1)
        finalAns=min(ans,finalAns);
        
      }
      return finalAns;
}
    int jump(vector<int>& nums) {
        return solve(nums,0,0);
    }



    // Triangle
    int solve(vector<vector<int>>& tri,int row,int col,int sum)
{
  //base case
  if(row==tri.size())
  {
    // 
     return sum;
  }
   int ans1=solve(tri,row+1,col,sum+tri[row][col]);
   int ans2=solve(tri,row+1,col+1,sum+tri[row][col]);
   cout<<ans1<<" "<<ans2<<endl;
   return min(ans1,ans2);
}


    
int main()
{

}
