#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool issafe(int newx,int newy,vector<vector<int>>&mat,vector<vector<bool>>&visited,int r)
  {
      if(newx<0||newy<0||newx>=r||newy>=r)
      return false;
      if(visited[newx][newy]==true)
      return false;
      if(mat[newx][newy]==0)
      return false;
      
      return true;
  }
  
  
  void solve(vector<vector<int>>&mat,vector<vector<bool>> &visited,vector<string>&ans,int startx,int starty,int destx,int desty,string output,int r)
  {
      //base case
      if(startx==destx&&starty==desty){
          ans.push_back(output);
      return;
      }
      
      
      //up
      int newx=startx-1;
      int newy=starty;
      if(issafe(newx,newy,mat,visited,r)){
          visited[newx][newy]=true;
          solve(mat,visited,ans,newx,newy,destx,desty,output+"U",r);
          visited[newx][newy]=false;
      }
      
        
      //down
        newx=startx+1;
      newy=starty;
      
      if(issafe(newx,newy,mat,visited,r)){
          visited[newx][newy]=true;
          solve(mat,visited,ans,newx,newy,destx,desty,output+"D",r);
          visited[newx][newy]=false;
      }
      //left
        newx=startx;
      newy=starty-1;
      if(issafe(newx,newy,mat,visited,r)){
          visited[newx][newy]=true;
          solve(mat,visited,ans,newx,newy,destx,desty,output+"L",r);
          visited[newx][newy]=false;
      }
      //right
        newx=startx;
      newy=starty+1;
      if(issafe(newx,newy,mat,visited,r)){
          visited[newx][newy]=true;
          solve(mat,visited,ans,newx,newy,destx,desty,output+"R",r);
          visited[newx][newy]=false;
      }
  
      
  }
  
    vector<string> findPath(vector<vector<int>> &mat) {
        // code here
        int r=mat.size();
        
        // int c=mat[0].size();
        vector<string> ans;
        
        vector<vector<bool>> visited(r,vector<bool>(r,0));
        int startx=0;
        int starty=0;
        // int endx=0;
        int destx=r-1;
        int desty=r-1;
          visited[0][0]=true;
        
        string output="";
        if(mat[0][0]==0)
        return ans;
      
        solve(mat,visited,ans,startx,starty,destx,desty,output,r);
    
        return ans;
        
    }
    int main()
{
    
}