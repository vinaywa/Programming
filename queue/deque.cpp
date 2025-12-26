#include<bits/stdc++.h>
using namespace std;
class Deque{
private:
int *arr;
int n;
int front;
int rear; 
public:
Deque(int size) //Ctor
{
    arr=new int[size];
    for(int i=0;i<size;i++)
    arr[i]=0;
    n=size;
    front=-1;
    rear=-1;
}
void pushfront(int val)
{
if(front==0)
{
    cout<<"Overflow"<<endl;
}
else if(front==-1&&rear==-1)
{
    front++;
    rear++;
    arr[front]=val;
}
}
void pushback(int val)
{
    //first case queue overflow jagah nhi hai
    if(rear==n-1)
    {
        cout<<"Queue overflow"<<endl;
    }
    else if(front==-1&&rear==-1)
    {
        //hum first element insert kr rhe hai
        rear++;
        arr[rear]=val;
        front++;
    }
    else{
        //normal insertion
          rear++;
        arr[rear]=val;
    }
}
void popfront()
{
if(rear==-1&& front==-1)
    {
        cout<<"Underflow"<<endl;
    }
    if(rear==front)
    {
        arr[rear]=-1;
        rear=-1;
        front=-1;
    }
    else{
        arr[front]=-1;
        front++;
    }
}
void popback()
{
if(front==-1&&rear==-1)
cout<<"Nothing to popback"<<endl;

else{
    arr[rear]=-1;
    rear--;
}
}
void getFront()
{
     if(rear==-1&&front==-1)
    {
        cout<<"cant access queue is empty"<<endl;
    }
    else{
        cout<<arr[front]<<endl;
    }
}
void print(){
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

};
int main()
{
Deque d(5);
d.pushback(10);
d.print();
d.pushback(20);
d.pushback(30);
d.pushfront(40);
d.print();
d.popback();
d.print();
d.popback();
d.popback();
d.print();



}