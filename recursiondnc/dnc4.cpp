#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool isSafe(char digit,int i,int j,vector<vector<char>>&board)
{
   int n=board.size();
   for(int k=0;k<n;k++)
   {
    if(board[i][k]==digit)
    return false;
    
   }    
   for(int k=0;k<n;k++)
   {
    if(board[k][j]==digit)
    return false;
    
   }
   for(int m=0;m<n;m++)
   {
    if(board[3*(i/3)+m/3][3*(j/3)+m%3]==true)
    return false;
   }
   return true;

}
bool solve(vector<vector<char>>&board)
{
    int n=board.size();
    int m=board[0].size();
    for(int i=0;i<n;i++)
    {
      for(int j=0;j<m;j++)
      {
        if(board[i][j]=='.')
        {
            for(char k='1';k<='9';k++)
            {
                if(isSafe(k,i,j,board))
                {
                    board[i][j]=k;
                
            
            bool solvehogya=solve(board);
            if(solvehogya==true)
            {
                return true;
            }
            else
            board[i][j]='.';
            }
            }
        
        return false;
        }
      }
      

    }
    return true;
}
void Combo(vector<string>&ans,string digits,int i)
{
    string empty="";
   unordered_map<char,string> map1;
        map1['2']="abc";
        map1['3']="def";
        map1['4']="ghi";
        map1['5']="jkl";
        map1['6']="mno";
        map1['7']="pqrs";
        map1['8']="tuv";
        map1['9']="wxyz";

      
       if(i>=digits.size())
       {
        ans.push_back(empty);
           return;
       }
       string mapped=map1[digits[i]];
       for(char ch:mapped )
{
    empty.push_back(ch);
    //backtrack
    Combo(ans,digits,i+1);
    empty.pop_back();
}


}
int main()
{
 
// vector<vector<char>> board = {
//     {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
//     {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
//     {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
//     {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
//     {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
//     {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
//     {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
//     {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
//     {'.', '.', '.', '.', '8', '.', '.', '7', '9'}
// };
//     //   for (const auto& row : board) {  // Loop over each row
//     //     for (const auto& cell : row) {  // Loop over each cell in the row
//     //         cout << cell << " ";
//     //     }
//     //     cout << endl;  // Print a new line after each row
//     // }
//     solve(board);
//     for(auto i:board)
//     {
//         for(auto j:i)
//         cout<<j<<" ";

//         cout<<endl;
//     }
string  digits = "23";
vector<string>ans;
int i=0;
Combo(ans,digits,i);




}