#include <iostream>
#include<bits/stdc++.h>
using namespace std;
void printPermutation(string &x,int i){
if(i>=x.length())
{
    cout<<x<<endl;
    return;
}
for(int j=i;j<x.length();j++){
    swap(x[i],x[j]);
    printPermutation(x,i+1);
    //backtrack
    swap(x[i],x[j]);
}
}

void output(vector<vector<string>>&otc, vector<vector<char>> &ans){
    vector<string> result;
    for(int i=0;i<4;i++)
    {
        string output="";
        for(int j=0;j<4;j++)
        {
        output.push_back(ans[i][j]);
        }
        result.push_back(output);
    }
    cout<<result.size();
    otc.push_back(result);
// cout<<otc.size();
}

int main(){
    // string x="xyz";
    // int i=0;
    // printPermutation(x,i);
vector<vector<string>>otc;
    vector<vector<char>> ans(4,vector<char>(4,'.'));
    // for(int i=0;i<4;i++)
    // {
    //     for(int j=0;j<4;j++)
    //     cout<<ans[i][j]<<" ";

    //     cout<<endl;
    // }
    output(otc,ans);

  
}