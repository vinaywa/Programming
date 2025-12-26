#include<bits/stdc++.h>
using namespace std;
void brutemaxavgsubrray(int arr[],int k)
{
int i=0;
int j=k-1,maxsum=0;
while(j<6){
    int sum=0;
    for(int v=i;v<=j;v++)
    {
        
        sum+=arr[v];
        // cout<<sum<<endl;
    }
    maxsum=max(maxsum,sum);
    i++;j++;
}
cout<<maxsum;
}

void maxavgsubarray(int arr[],int k)
{
    int i=0;
    int j=k-1,sum=0,maxsum=0;
    for(int v=i;v<=j;v++)
    {
        sum+=arr[v];
    }
    maxsum=sum;
    j++;
    while(j<6)
    {
        sum-=arr[i++];
        sum+=arr[j++];
        maxsum=max(maxsum,sum);
    }
    // cout<<maxsum;
    cout<<((double)maxsum/(double)k);


}

int main(){
    // int arr[6]={1,12,-5,-6,50,3};
    // int k=4;
    // brutemaxavgsubrray(arr,k);
    // maxavgsubarray(arr,k);
    vector<int>ans={};
    maxsubarray(ans);
    

}