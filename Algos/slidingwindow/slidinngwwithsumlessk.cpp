#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5]={1,2,3,4,5};
    int k=11;
    int maxL=0;
    int n=sizeof(arr)/sizeof(arr[0]);
   


    //sliding window
//     int l=0,r=0,windowS=arr[0];
//     while(r<n)
//     {
//         while(windowS>=k)
//         {
//             windowS-=arr[l];
//             l++;
//         }
//         maxL=max(maxL,r-l+1);
//         if(r<n-1)
//         windowS+=arr[r+1];
// r++;
//     }
//     cout<<maxL;
    //using prefix sum
    // for(int i=0;i<5;i++)
    // {
    //     int sum=0;
    //     for(int j=i;j<5;j++)
    //     {
    //          sum+=arr[j];
    //          if(sum<k)
    //      maxL=max(maxL,j-i+1);
    //     }
    // }
    // cout<<maxL;

}