#include <bits/stdc++.h>
using namespace std;
class Nstack{
int *a,*top,*next;
int n;//no of stacks
int size;//size of main array
int freespot;
public:
Nstack(int _n,int _s):n(_n),size(_s){
    freespot=0;
     a=new int[size];
     top=new int[n];
     next=new int[size];
     for(int i=0;i<n;i++)
     {
        top[i]=-1;
     }
     for(int i=0;i<size;i++)
     {
        next[i]=i+1;
     }
     next[size-1]=-1;

}
bool push(int X,int m)
{
    if(freespot==-1)
    {
        return false;
    }
    //find index
    int index=freespot;
    //update freespot
    freespot=next[index];
    //insert in main array
    a[index]=X;
    // update next
    next[index]=top[m-1];
    //update top
    top[m-1]=index;
    return true;
}
int pop(int m)
{
    if(top[m-1]==-1)
    return -1; //stack underflow
    //find index
    int index=top[m-1];
    //
    top[m-1]=next[index];
    next[index]=freespot;
    freespot=index;
    return a[index];
}

~Nstack()
{
    delete []a;
    delete []top;
    delete[]next;
}

};
int main()
{
Nstack s(3,6);
cout<<s.push(10,1)<<endl;
cout<<s.push(20,2)<<endl;
cout<<s.push(30,3)<<endl;
cout<<s.push(40,4)<<endl;
cout<<s.push(50,5)<<endl;
cout<<s.push(60,6)<<endl;
cout<<s.pop(2);


//dry run

}