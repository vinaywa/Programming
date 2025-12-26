#include<bits/stdc++.h>
using namespace std;
int minElement(int *l,int size)
{
    int minelement=INT_MAX;
   for(int i=0;i<size;i++)
   {
       if(l[i]>=1&&l[i]<minelement)
       {
           minelement=l[i];
       }
   }
    return minelement;
}
void cutthesticks(int *l,int size)
{
    vector<int>ans;
   while(true){
        int miniele=minElement(l,size);
        if(miniele==INT_MAX)
        break;
        cout<<miniele<<endl;
        int c=0;
        int j=0;
        while(j<size)
        {
            if(l[j]>=1)
            c++;
          
            l[j]=l[j]!=0?l[j]-miniele:0;
            j++;
        }
        for(int m=0;m<size;m++)
        {
            cout<<l[m]<<" ";
        }
        cout<<endl;
       
        ans.push_back(c);


    }
    for(auto i:ans)
    cout<<i<<" ";
}
int main()
{
int *l=new int[8];
l[0]=1;
l[1]=2;
l[2]=3;
l[3]=4;
l[4]=3;
l[5]=3;
l[6]=2;
l[7]=1;
cutthesticks(l,8);
// cout<<minElement(l,5);
//8
// 1
// 2
// 3
// 4
// 3
// 3
// 2
// 1
}