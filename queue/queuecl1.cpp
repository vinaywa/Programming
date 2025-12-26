#include<iostream>
#include<queue>
using namespace std;
class Queue{
private:
int *arr;
int n;
int front;
int rear; 
public:

Queue(int size) //Ctor
{
    arr=new int[size];
    n=size;
    front=-1;
    rear=-1;
}

void push(int val)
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
void pop()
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
int getSize()
{
    if(rear==-1&&front==-1)
    return 0;
    else
    return rear-front+1;
}
bool isEmpty()
{
    if(rear==-1&&front==-1)
    return true;
    else
    return false;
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
void getBack()
{
     if(rear==-1&&front==-1)
    {
        cout<<"cant access queue is empty"<<endl;
    }
    else
    cout<<arr[rear]<<endl;
}



};
int main()
{



Queue q(5);
q.push(10);
q.push(20);
q.push(30);
q.push(40);
q.getFront();
q.getBack();


cout<<q.isEmpty()<<endl;
q.pop();
q.getFront();

cout<<q.getSize();
    
// deque<int>dq;
// dq.push_front(10);
// dq.push_front(20);
// dq.push_front(30);
// dq.push_front(40);
// dq.push_back(50);
// dq.push_back(60);
// dq.push_back(70);
// cout<<dq.front()<<endl;
// cout<<dq.back()<<endl;
// //removal
// dq.pop_front();
// cout<<dq.front()<<endl;
// dq.pop_back();
// cout<<dq.back()<<endl;






    //STL
// queue<int>q;
// q.push(10);
// q.push(20);
// q.push(30);
// q.push(40);
// cout<<q.front()<<endl;
// q.pop();
// cout<<q.front()<<endl;
// cout<<q.back()<<endl;
// cout<<q.size()<<endl;
// cout<<q.empty()<<endl;



}