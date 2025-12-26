#include <bits/stdc++.h>
using namespace std;
string exapndString(string& s){
string expanded="";
int i=0;
while(i<s.length())
{
    char curr=s[i];//current character
    i++; //skip to digit

    int c=0;
    while(i<s.length()&&isdigit(s[i]))
    //make the count variable
    {
        c=c*10+s[i]-'0';
        i++;
    }
    if(c==0)//if count==0 means single char
    c=1;
    //append c times
    expanded.append(c,curr);//append in c++ (count,character);
    // for(int j=0;j<c;j++)
    // {
    //    expanded.push_back(curr);
    // }

    
}
    return expanded;
}
int main()
{
    string a="a10";  //out-> aabbbc
    // int i=0,j=1;
    // while(j<a.length())
    // {
    //     int n=a[j]-'0';
    //     for(int i=0;i<n;i++)
    //     res+=
    // }

    string result = exapndString(a);
    cout << result;
}