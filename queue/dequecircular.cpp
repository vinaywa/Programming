#include<bits/stdc++.h>
using namespace std;
class Circulardeque{
private:
int *arr;
int n;
int front;
int rear;
public:
Circulardeque(int size)
{
    arr=new int[size];
    n=size;
    front=-1;
    rear=-1;
}
void pushfront(int val)
{
if((front==0&&rear==n-1)||(rear==front-1))
 {
    cout<<"OverFlow"<<endl;
 }
 else if(front==-1&&rear==-1)
 {
      front++;
      rear++;
      arr[rear]=val;
 }
 else if(front==0&&rear!=n-1)
 {
    front=n-1;
    arr[front]=val;
 }
 else{
    front--;
    arr[front]=val;
 }

}

void popfront()
{
if(front==-1&&rear==-1)
{
    cout<<"Underflow"<<endl;
}
else if(front==rear)
{
    arr[front]=-1;
front=-1;
rear=-1;
}
else if(front==n-1)
{    arr[front]=-1;
       front=0;
   
}
else{
    arr[front]=-1;
    front++;
}
}
void pushback(int val)
{
//4 cases validity ,1stelement,circular nature,normal case 
 if((front==0&&rear==n-1)||(rear==front-1))
 {
    cout<<"OverFlow"<<endl;
 }
 else if(front==-1&&rear==-1)
 {
      front++;
      rear++;
      arr[rear]=val;
 }
 else if(rear==n-1&&front!=0)
 {
    //circular nature
    rear=0;
    arr[rear]=val;
 }
 else{
    rear++;
    arr[rear]=val;
 }
}



void popback()
{
if(front==-1&&rear==-1)
{
    cout<<"Underflow"<<endl;
}
else if(front==rear)
{
    arr[front]=-1;
front=-1;
rear=-1;
}
else if(rear==0)
{
    arr[rear]=-1;
    rear=n-1;
    //circular nature

}
else{

    arr[rear]=-1;
        rear--;
}
}
void print()
{
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";

    cout<<endl;
}
};
int main()
{

}