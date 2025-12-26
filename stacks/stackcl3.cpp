#include<bits/stdc++.h>
using namespace std;

//O(n) mai solve hogya
void nextsmaller2(vector<int>&arr)
{
    stack<int>ans;
    ans.push(-1);
          for(int i=arr.size()-1;i>=0;i--)
          {
               while(ans.top()>=arr[i])
               {
                ans.pop();
               }
               int nextSmall=arr[i];
               arr[i]=ans.top();
               ans.push(nextSmall);
          }
}
//O(n*n)
void nextsmaller(vector<int>&arr)
{
       bool flag=false;
    for(int i=0;i<arr.size();i++)
    {
        for(int j=i+1;j<arr.size();j++)
        {
               flag=false;
            if(arr[i]>arr[j])
            {
              arr[i]=arr[j];
              flag=true;
                break;
            }
          
        }
        if(flag==false)
        arr[i]=-1;
    }
}
void prevsmaller(vector<int>&arr)
{
    stack<int>s;
    s.push(-1);
   for(int i=0;i<arr.size();i++)
   {
           while(s.top()>=arr[i])
           {
            s.pop();
           }
           int prevsmaller=arr[i];
           arr[i]=s.top();
           s.push(prevsmaller);

   }
}
int main()
{
    // vector<int>arr={8,4,6,2,3};
    // nextsmaller2(arr);
    vector<int>arr={8,4,2,6,3};
    prevsmaller(arr);
    for(auto i:arr)
    cout<<i<<" ";
}