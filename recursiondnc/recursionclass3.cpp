#include <iostream>
#include <string>
#include<vector>
using namespace std;
void printsubsequence(string str,int i,string output,vector<string> &ans){
    if(i==str.length())
    {
        // cout<<output<<endl;
        ans.push_back (output);
        return;
    }
    char ch=str[i];
    //include
    printsubsequence(str,i+1,output+ch,ans);
    //exclude
    printsubsequence(str,i+1,output,ans);
    
}
int main(){
    string str="abc";
    string output="";
    int i=0;
    vector<string> ans;
    printsubsequence(str,i,output,ans);
    cout<<ans.size()<<endl;
    for(auto i: ans){
        cout<<i<<endl;
    }
}