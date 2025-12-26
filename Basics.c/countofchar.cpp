#include<bits/stdc++.h>
using namespace std;
int main()
{
    string ans="gooodstring";
    sort(ans.rbegin(),ans.rend());

    cout<<ans<<endl;
    string empty="";
    unordered_map<char,int>store;
    for(int i=0;i<ans.size();i++)
    {
     store[ans[i]]++;
    }
    for(auto i:store)
    {
        // cout<<(char)i.first<<":"<<i.second;
        // cout<<endl;
        // empty+=i.first+":"+to_string(i.second)+",";
        empty+=i.first;
        empty+=":";
        empty+=to_string(i.second);
        empty+=",";

    }
    if(!empty.empty())
    {
        empty.pop_back();
    }
   
cout<<empty;

}